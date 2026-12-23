// iDrive's call screens under the Android Auto picture (aa_entry_plugin.cpp; host test test_call_cover_host.cpp).
//
// With the phone on the car's Bluetooth telephone too, a call over Android Auto made iDrive put its own call screen in
// front: the picture was hidden 150 ms after our page lost the focus, and MENU + the show request brought it back only
// 3.4 s later (kCallMenuAfterMs + 900 ms). The picture is a window of its own in front of iDrive's: it now stays while
// our page is brought back under it, so iDrive's call screen is not seen.
// iDrive has the controller meanwhile as well as the phone, so the time is limited and our page is asked for early
// (kCallTryMs), before the MENU.
#ifndef CALL_COVER_HPP
#define CALL_COVER_HPP

enum {
    kCallCoverMaxMs = 10000,   // our page not back by then: iDrive's page is shown, as before
    kCallTryMs = 400           // the first show request, after iDrive's change of page
};

struct CallCover {
    bool running;           // a session runs ...
    bool android;           // ... and it is Android Auto (CarPlay's calls: CallScreen)
    bool camera;            // the park display is on: never over it
    bool focused;           // our page has the focus: nothing to cover
    bool leaveKey;          // the driver pressed an iDrive key, not handled yet
    bool callNow;           // nbt_knob's call flag, as it is now
    bool callUp, overAa;    // the plugin's state of it (up to 250 ms behind): a call, over Android Auto until 6 s after it
    long long now, lostMs;  // our page lost the focus (0: not known)
    long long driverLeftMs; // the driver last left with an iDrive key
};

inline bool callCovers(const CallCover& c)
{
    if (!c.running || !c.android || c.camera || c.focused || c.leaveKey || !c.lostMs)
        return false;
    if (c.driverLeftMs >= c.lostMs || c.now - c.lostMs >= kCallCoverMaxMs)
        return false;
    return c.callUp || c.overAa ? c.overAa : c.callNow;
}

// TEL goes to the phone's own dialer. With Android Auto always; with CarPlay only while no telephone is connected in
// iDrive (its Telephone menu is that phone's then). nbt_knob and the plugin decide alike: the plugin keeps the key from
// iDrive, nbt_knob sends it to the phone.
inline bool telToPhone(bool carPlay, bool idriveTelephone) { return !carPlay || !idriveTelephone; }

#endif
