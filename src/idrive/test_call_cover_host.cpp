// Host test of call_cover.hpp:
//   g++ -Wall -Wextra -Isrc/idrive src/idrive/test_call_cover_host.cpp && ./a.out
#include <stdio.h>
#include "call_cover.hpp"

static int g_fail = 0, g_checks = 0;
static void check(bool ok, const char* what)
{
    ++g_checks;
    printf("%s  %s\n", ok ? "ok  " : "FAIL", what);
    if (!ok)
        ++g_fail;
}

int main()
{
    // Android Auto in front, a call's connection came, iDrive's call screen took the focus 150 ms ago
    CallCover base;
    base.running = base.android = base.callNow = base.callUp = base.overAa = true;
    base.camera = base.focused = base.leaveKey = false;
    base.lostMs = 100000;
    base.now = 100150;
    base.driverLeftMs = -100000;
    CallCover c = base;
    check(callCovers(c), "iDrive's call screen: the picture stays");
    c.callUp = c.overAa = false;
    check(callCovers(c), "the same before the plugin's 250 ms look at the call flag");
    c.driverLeftMs = 90000;
    check(callCovers(c), "a key from before the focus was lost does not count");
    c = base; c.callNow = c.callUp = false;
    check(callCovers(c), "the call just ended: still covered");
    c.overAa = false;
    check(!callCovers(c), "no call: a left page is hidden");
    c = base; c.overAa = false;
    check(!callCovers(c), "a call the driver has in iDrive: not covered");
    c = base; c.leaveKey = true;
    check(!callCovers(c), "MENU during the call: iDrive");
    c = base; c.driverLeftMs = c.lostMs + 150;
    check(!callCovers(c), "... also once the key is handled");
    c = base; c.camera = true;
    check(!callCovers(c), "never over the park display");
    c = base; c.android = false;
    check(!callCovers(c), "CarPlay: as before");
    c = base; c.running = false;
    check(!callCovers(c), "no session");
    c = base; c.focused = true;
    check(!callCovers(c), "our page in front: nothing to cover");
    c = base; c.lostMs = 0;
    check(!callCovers(c), "focus never lost");
    c = base; c.now = c.lostMs + kCallCoverMaxMs - 1;
    check(callCovers(c), "covered until the limit");
    c.now++;
    check(!callCovers(c), "our page not back by the limit: iDrive's page shows");

    check(telToPhone(false, true), "TEL, Android Auto, phone also in iDrive: the phone's dialer");
    check(telToPhone(false, false), "TEL, Android Auto only: the phone's dialer");
    check(telToPhone(true, false), "TEL, CarPlay only: the phone's dialer");
    check(!telToPhone(true, true), "TEL, CarPlay, phone in iDrive: iDrive's Telephone menu");

    printf("\n%d/%d checks passed\n", g_checks - g_fail, g_checks);
    return g_fail ? 1 : 0;
}
