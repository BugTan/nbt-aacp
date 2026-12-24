<div align="center">

# NBT CarPlay / Android Auto

**CarPlay and Android Auto on the original BMW NBT head unit (iDrive 4), on the cable or wireless.**

[![Release](https://img.shields.io/github/v/release/valinet/nbt-aacp?label=release)](https://github.com/valinet/nbt-aacp/releases/latest)
[![Downloads](https://img.shields.io/github/downloads/valinet/nbt-aacp/total?label=downloads&color=2ea44f)](https://github.com/valinet/nbt-aacp/releases)
[![Licence](https://img.shields.io/badge/licence-PolyForm%20NC%20%7C%20GPL--3.0-blue)](#credits-and-license)
[![Head unit](https://img.shields.io/badge/head%20unit-NBT%20(iDrive%204)-1c69d4)](#compatibility)

<img src="docs/images/carplay-on-nbt.jpg" width="720" alt="CarPlay on the BMW NBT screen">

[![Install](https://img.shields.io/badge/Install-2ea44f?style=for-the-badge)](#install)
[![My car](https://img.shields.io/badge/Does%20it%20work%20in%20my%20car%3F-0969da?style=for-the-badge)](#compatibility)
[![Wi-Fi adapters](https://img.shields.io/badge/Wi--Fi%20adapters-0969da?style=for-the-badge)](#wi-fi-adapters)
[![Troubleshooting](https://img.shields.io/badge/Troubleshooting-bf8700?style=for-the-badge)](#troubleshooting)
[![Report a problem](https://img.shields.io/badge/Report%20a%20problem-cf222e?style=for-the-badge)](../../discussions/new?category=bug-reports)

</div>

Plug the phone into the car's USB port, or leave it in your pocket with a small Wi-Fi stick in that port. It shows up on
the iDrive screen, plays through the car's speakers and is worked with the iDrive controller. Everything runs on the
head unit itself, and iDrive stays as it was.

**Not** for CIC (iDrive 3), NBT Evo (iDrive 5 and 6), EntryNav or later iDrive generations.

> **Important:** an unofficial, experimental hobby project. Installing it modifies your head unit and can leave it
> unusable. You do so **at your own risk**: read the [disclaimer](#disclaimer-and-limitation-of-liability) first. It is
> free, and all of its code is here.

## Contents

- [Features](#features)
- [Compatibility](#compatibility): which cars and NBT versions work
- [Wi-Fi adapters](#wi-fi-adapters): which ones work, which don't
- [Install](#install): with a USB stick or over the network cable
- [Usage](#usage) · [Settings](#settings)
- [Troubleshooting](#troubleshooting) · [Known limitations](#known-limitations) · [Reporting problems](#reporting-problems)
- [Documentation](#documentation) · [Credits and license](#credits-and-license) · [Disclaimer](#disclaimer-and-limitation-of-liability)

## Features

| | |
|---|---|
| **Phones** | iPhone (CarPlay) and Android (Android Auto), on the cable or wireless |
| **Picture** | Full screen, split screen or a layout for the round MINI display, up to 60 fps, dark maps with the headlights on |
| **iDrive controller** | Works the phone's screen. On an iDrive Touch controller you can also swipe on the pad |
| **Steering wheel** | Skip and pause; hold the voice button for Siri or Google's assistant |
| **Sound** | Music and navigation voice through the car's speakers. Music pauses for a call and comes back after it |
| **Calls** | CarPlay calls through the car's microphone and speakers, with or without Bluetooth |
| **Instrument cluster** | Turn arrow, distance, street and lanes from the phone's navigation, on the 6WB and the 6WA |
| **Head-up display** | The same in the HUD, on a 6WB by itself and on most 6WA cars ([what each one shows](docs/CLUSTER-GUIDANCE.md)) |
| **Reversing** | Steps aside for the camera and the parking view, and comes back after |
| **Two versions side by side** | An update goes into the slot that isn't running. If it doesn't start properly, the head unit goes back to the old one |

Turn arrows come from Apple Maps, Google Maps, Waze and Yandex on CarPlay, and from Google Maps and Waze on Android Auto.

## Compatibility

Any car with the **original NBT**. To check: <kbd>MENU</kbd> → **Navigation** → press <kbd>OPTION</kbd> → scroll down →
**Navigation system version**.

- The map's name has to contain **NEXT**, for example `Road Map EUROPE EAST NEXT 2025`. Region and year don't matter.
- The version starts with **NBT\_**, for example `NBT_O16255A`. The digits are the year and week of the software.
- In coding tools the unit is called **HU_NBT**.

What owners reported, as of 2026-12-24:

| NBT software from | Versions seen | Works? | Good to know |
|---|---|---|---|
| **2016** | M16044A, N16094A, O16255A | ✅ Yes | |
| **2015** | K15072A, L15181A, L15184A, L15325B, M15392A | ✅ Yes | |
| **2014** | G14024I, H14163B, H14174A, H14202A, I14275A, I14375A, I14472A, L14275A, L14472A | ✅ Yes | |
| **2013** | B13185A, B13222A, B13322A | ✅ Yes | No music at first? Set **Playback method** to **Legacy (F6)** ([how](#troubleshooting)) |
| **2012** | A12201I, C12341I, D12505I | 🟡 Partly | Picture, calls, Siri and navigation voice work. **No music**, and the controller needs a [change by hand](#troubleshooting) |
| Alpine units | ALB095, ALB1166, N135675 | ✅ Yes | Two owners so far |

Works in: F01, F02, F06, F07, F10, F11, F13, F15, F16, F18, F20, F22, F25, F26, F30, F31, F32, F33, F34, F35, F36, F45,
F80, F82, F85, the i3 (I01) and the MINI F56. Yours isn't in the list? If it has the original NBT, it most likely works too.

**[All 133 owner reports, by car and version →](docs/COMPATIBILITY.md)** · [Add yours](../../discussions/new?category=compatibility-reports)

- **Australian cars** show the picture only in Park for now ([discussion 15](../../discussions/15)).

## Wi-Fi adapters

You only need one for wireless. With a cable, skip this section.

### ✅ These four work

| Adapter | USB ID | |
|---|---|---|
| **TP-Link Archer T3U** (AC1300) | `2357:012d` | Fast |
| **TP-Link Archer T3U Nano** (AC1300) | `2357:012e` | Fast, tiny |
| **Mercusys MA30N** (AC1300 Nano) | `2c4e:010a` | Fast, tiny |
| **TP-Link Archer T2U Nano** (AC600) | `2357:011e` | Slower but enough, tiny, used by the most people here |

All four are for CarPlay and Android Auto alike. **Buy exactly one of these names.** Plug it into the car's USB
port and leave it there; the plug-in brings its own driver.

### ❌ These don't

| Adapter | Why |
|---|---|
| TP-Link Archer **T2U v3**, **T2U**, **T2U Plus**, **T3U Plus** and other names that look alike | Another USB ID, not recognised. The T2U v3 (`2357:011f`) is [being worked on](../../pull/242) |
| TP-Link **TX10UB Nano** | Another chip (RTL8851BU), no driver |
| TP-Link **Archer T600UB Nano** | Another chip (RTL8821CU), no driver |
| TP-Link **TL-WN823N** | Another chip (RTL8192EU). [Being tried](../../pull/237), in no release |
| TP-Link **TX1U** and cheap 2.4 GHz "b/g/n" sticks | Another chip, no driver |
| Carlinkit, Ottocast, Keetec and other **"wireless CarPlay" boxes** | CarPlay can't work through them on an NBT. Some work for Android Auto ([which](docs/WIRELESS.md#wired-to-wireless-adapters)) |

**Not sure what you have?** Plug it into a Windows PC: Device Manager → the adapter → Properties → Details → **Hardware
Ids**. It has to show one of the four IDs above, for example `USB\VID_2357&PID_012D`. The name on the box isn't enough:
makers change the chip inside without changing the name.

**No adapter at all?** The NBT's own Wi-Fi is used by itself when no stick is plugged in. It needs the car's Wi-Fi antenna,
which many cars don't have, and is slower. If it stutters or doesn't connect, take one of the four.

Setting it up and what to do when it doesn't connect: **[docs/WIRELESS.md](docs/WIRELESS.md)**.

## Install

> [!WARNING]
> Experimental software that modifies the vehicle's head unit. It may cause an inoperable head unit, unexpected
> restarts, or loss of camera, parking assistance and other functions. Read the
> [disclaimer](#disclaimer-and-limitation-of-liability) and the [known limitations](#known-limitations) first.

Two ways lead to the same result:

| | USB stick | Network cable (SSH) |
|---|---|---|
| **Unlock the head unit first** | No | Yes, once |
| **Laptop in the car** | No | Yes, with an ENET cable |
| **Shows errors as it installs** | No | Yes |
| **How tried it is** | New in 2026.12.24, few cars so far | The usual way since the first release |

### Requirements (before you start)

- **The original NBT**: see [Compatibility](#compatibility).
- **REMOTE_HMI and TERMINAL_UI active in the HU_NBT coding** (E-Sys or any other coding tool), **or** tick **Install with
  SRM (without REMOTE_HMI coding)** in the installer: then no coding is needed. That way is new too, details in
  [docs/SRM.md](docs/SRM.md).
- **A Windows PC** for the installer. On a Mac or Linux use the
  [Python version](installer/README.md#without-the-app-windows-macos-linux).
- **A good USB data cable** for the phone, straight into the car's USB port. Short ones do better. For wireless
  [one of the four adapters](#wi-fi-adapters).
- **For the USB stick way:** a USB stick you can erase (FAT32).
- **For the network way:** an ENET cable to the OBD port, and **SSH root access** to the NBT. The stock unit doesn't
  allow it; unlock it once with FeatureInstaller and a feature code, with a USB file made by HU Tool, or through the
  debug serial port ([docs/SSH-ACCESS-SERIAL.md](docs/SSH-ACCESS-SERIAL.md)).

### With a USB stick

1. **Download the installer** from [Releases](../../releases/latest) (the `.exe`) and start it.
2. Set **Method** to **USB stick**, choose the stick, and leave **Slot** on *the one not running (default)*.
   - Head unit not coded for REMOTE_HMI? Tick **Install with SRM (without REMOTE_HMI coding)**.
   - **Format the drive as FAT32 first** erases everything on the stick.
3. Click **Write USB update**. The stick now holds `UPD12345.BIN`.
4. In the car, plug the stick into the USB port and open <kbd>MENU</kbd> → **Settings** → **Software update**. iDrive then
   reports an error: that's expected, the files are already on the head unit by then.
5. **Take the stick out** and restart the head unit: hold the power button for 30 to 60 seconds.
6. Go on with [After installing](#after-installing).

### Over the network cable (SSH)

1. **Download the installer** from [Releases](../../releases/latest) (the `.exe`).
2. **Connect the laptop** with the ENET cable and turn the ignition on. The car's battery should be well charged: if it's
   low, don't start.
3. **Start the installer** and fill in the window:
   - **NBT IP address**: `169.254.199.99` is already there. After a restart the NBT sometimes picks another
     `169.254.x.x` address.
   - **Port**: `22`, or `31` if you unlocked SSH with HU Tool.
   - **User**: `root`. **Password**: the NBT's root password.
   - **Slot**: leave it on *the one not running (default)*.
4. **Click Install / Update** and wait a few minutes, until the last line says **Done. Now restart iDrive …** If it stops with an
   error, click it again: it carries on where it stopped ([all messages](#installer-messages)).
5. Click **Reboot head unit**.

### After installing

1. **Leave the ignition on for 2 minutes after the first start.** The new version checks itself, and a box at the bottom of
   the screen counts down: wait until it turns green. If it's cut short, that version isn't started again until you install it once more.
2. **Connect the phone**: on the cable, or paired with the car's Bluetooth for wireless.
3. **Tick it once.** Hold <kbd>BACK</kbd> to open the CarPlay / Android Auto screen, press <kbd>OPTION</kbd>, then
   **Settings** → **Connections** → **Wired** or **Wireless**, and tick your phone. A phone without the tick stays with
   iDrive, as before.
4. **Wait.** The first connection can take up to 3 minutes. On an iPhone tap **Trust** and enter your code. Later it takes 10
   to 30 seconds.

**Updating:** the same way. Your settings stay. Coming from 2026.12.14.48 or older, tick your phone once (step 3).

**Removing:** **Uninstall** in the installer, or **Settings** → **System** → **Uninstall** in the car. Then restart the head
unit.

**iDrive doesn't start properly?** Put an empty file named `disable_aacp.txt` on a FAT32 stick, plug it into the car and
restart: nothing of this project is loaded while the stick is in ([more](installer/README.md#slots-and-the-usb-stick)).

## Usage

Hold <kbd>BACK</kbd> on any iDrive screen, or open <kbd>MENU</kbd> → **Multimedia** → **CarPlay / Android Auto** (it takes
the place of BMW's Online Entertainment row). It also opens by itself the first time a phone connects after the car starts.

| Button | On an iDrive screen | While CarPlay / Android Auto is open |
|---|---|---|
| <kbd>BACK</kbd>, hold | Opens CarPlay / Android Auto | Goes back to the iDrive screen you came from |
| <kbd>BACK</kbd>, short press | Back, as usual | Back inside the phone |
| <kbd>MENU</kbd> | iDrive's main menu, as usual | Goes to iDrive's main menu. The phone keeps running |
| <kbd>MEDIA</kbd>, <kbd>TEL</kbd>, <kbd>NAV</kbd> | As usual | Go to that iDrive screen, or to the phone's app if you set it so |
| <kbd>OPTION</kbd> | As usual | Opens the option panel with **Settings** |
| Controller: turn, tilt, push | As usual | Moves around the phone's screen |

Without a phone, holding <kbd>BACK</kbd> shows the connection status.

### Settings

Hold <kbd>BACK</kbd> → press <kbd>OPTION</kbd> → **Settings**. Options marked **\*** take effect after a restart (**System**
> **Reboot**).

The ones most people need:

| Page | Option | What it does | Default |
|---|---|---|---|
| Connections | Wired, Wireless | The phones that may connect: tick yours | none |
| Connections | Limit supplied power for connected device | Tick it when an iPhone on the cable keeps dropping CarPlay. It then charges more slowly | Off |
| Sound | Playback method \* | Set **Legacy (F6)** when there is no music | Automatic (F3) |
| Interaction | Use controller touchpad in CarPlay / Android Auto | Swipe on the iDrive Touch controller, double tap to push | Off |
| Interaction | Forward controller buttons when a session is running | <kbd>MEDIA</kbd>, <kbd>TEL</kbd>, <kbd>NAV</kbd> open the phone's apps instead of iDrive's | None |
| Navigation | Show directions in cluster / HUD | The phone's turn arrows behind the wheel and in the HUD | On |

<details>
<summary><b>Show every option</b></summary>

**Connections**

| Option | What it does | Default |
|---|---|---|
| Wired (uses USB) | The phones that were plugged in, a tick for each one to use. **Limit supplied power for connected device**: some cars lose an iPhone from USB the moment it is offered 1000 mA. **Manage USB devices** forgets phones. | |
| Wireless (uses Bluetooth and Wi-Fi) | The phones paired with the car, a tick for each one to use without a cable ([docs/WIRELESS.md](docs/WIRELESS.md)). **Manage Bluetooth devices** opens iDrive's own page. | |
| Bring session to front | When CarPlay / Android Auto opens by itself: Never, Only at startup (the first phone after the car starts) or Always. | Only at startup |
| Keep phone connected \* | Automatic: CarPlay calls go through CarPlay, without the car's Bluetooth. Always: calls go over Bluetooth. Android Auto always keeps Bluetooth. | Automatic |

**Display**

| Option | What it does | Default |
|---|---|---|
| Layout | Full screen, Split screen (leaves room for iDrive's split screen) or MINI (leaves the round display's edges free). From the next connection. | Full screen |
| Driver side | Which side the CarPlay dock and the Android Auto bar sit on. Automatic follows the car. | Automatic |
| Suggested Appearance | Light or dark maps. Automatic follows the headlights. | Automatic |
| Overlay | A box with trip data, vehicle data or both over the picture; **Show overlay on the left side**; **Show frame rate**. | None |

**Sound**

| Option | What it does | Default |
|---|---|---|
| Listen to CarPlay / Android Auto | Switches the car's sound to the phone and starts playing. Greyed out without a phone. | – |
| Audio gain | Makes the phone's music and navigation louder or quieter than other sources, −24 to +24 dB. Calls aren't affected. | 0 dB |
| Resume playback when session starts | When the phone connects, the car switches to its sound and starts playing. | On |
| Always resume playback when displaying the image | If the phone was playing when you went to iDrive, coming back switches the sound back to the phone and carries on. | Off |
| Restore audio source when session ends | When the phone disconnects, the car goes back to the source you had before. | On |
| Mute audio when announcing navigation | Off: the music gets quieter during a navigation prompt. On: it is muted. | Off |
| Show volume changes | How the volume shows on the picture: Regular (the car's own bar), Compact (a small bar at the top) or Disabled. | Regular |
| Playback method \* | Which of the car's sources plays the phone's sound: Automatic (F3, Online Entertainment) or Legacy (F6). | Automatic |

**Interaction**

| Option | What it does | Default |
|---|---|---|
| Hold BACK button to open CarPlay / Android Auto | Off: <kbd>BACK</kbd> works only as in normal iDrive. | On |
| Hold steering wheel voice button for Siri / Gemini | Off: it stays BMW voice control. | On |
| Use controller touchpad in CarPlay / Android Auto | Swipe up or down to turn, left or right to tilt, double tap to push. | Off |
| Forward controller buttons when a session is running | <kbd>MEDIA</kbd>, <kbd>TEL</kbd>, <kbd>NAV</kbd> and a long press of the controller open the phone's music, phone, navigation app or home screen. <kbd>TEL</kbd> only when no phone is connected to iDrive over Bluetooth. | None |
| BMW app should | What the car icon in CarPlay / Android Auto does: Send BACK, Send MENU, Shortcut 8 or Do nothing. | Send BACK |

**Navigation**

| Option | What it does | Default |
|---|---|---|
| Show directions in cluster / HUD | Turn arrow, distance and street in the instrument cluster and the head-up display ([docs/CLUSTER-GUIDANCE.md](docs/CLUSTER-GUIDANCE.md)). | On |
| Show speed limit | Waze only: the speed limit sign on Waze's map next to the arrow, while the map is on screen. It's the map's limit, not the car's own sign. | Off |
| Mute audio when announcing navigation | The same option as in Sound. | Off |
| Offer CarPlay / Android Auto data from vehicle's GPS \* | The phone's maps take the car's position instead of the phone's GPS. CarPlay also gets the car's speed and, where the car gives wheel and yaw data, a position in tunnels ([details](docs/CARPLAY.md#the-cars-gps)). | Off |
| Dead reckoning | What was learned of your car's wheels and turns for tunnels. **Reset dead reckoning learning** starts again. Greyed out without the option above. | |

**System**

| Option | What it does | Default |
|---|---|---|
| Developer Options > Logging > Enable persistent logging \* | Keeps the logs after a restart, for bug reports (up to 20 MB). | Off |
| Developer Options > Enable web interface on port 8000 | iDrive in a laptop's browser over the ENET cable ([docs/REMOTE.md](docs/REMOTE.md)). | Off |
| Developer Options > Enable SSH and SFTP on port 8000 | SSH and file access with the web interface's user and password ([docs/REMOTE.md](docs/REMOTE.md)). | Off |
| Developer Options > Hide image | Hides the picture while everything else keeps running. | Off |
| Developer Options > Decode picture in software \* | Decodes the picture with the NBT's processor instead of its video chip. | Off |
| Developer Options > Limit display rate to 30 FPS \* | Asks the phone for 30 frames per second instead of up to 60. | Off |
| Developer Options > Android Auto DPI | Size of Android Auto's text and icons, 100 to 200. Changing it reconnects the phone. | 150 |
| Developer Options > Rounded corners in CarPlay | Rounded screen corners instead of square ones. | Off |
| Developer Options > Phone button shows Favourites first | The steering wheel's <kbd>PHONE</kbd> button shows the iPhone's favourites first. Greyed out with Keep phone connected: Always. | Off |
| Reset | Puts every option back to its default (asks first). Phones have to be ticked again. | |
| Reboot | Restarts the NBT (asks first). | |
| About | The version in each slot, and a button to reboot into the other one. | |
| Uninstall | Removes CarPlay / Android Auto at the next restart (asks first). | |

</details>

## Troubleshooting

**The phone is plugged in or paired, but nothing starts.** Tick it in [Settings](#settings) > Connections, under Wired or
Wireless. For wireless see [docs/WIRELESS.md](docs/WIRELESS.md#if-it-doesnt-connect).

**CarPlay keeps connecting and disconnecting, or the Trust prompt disappears.** Nearly always the cable: use a short, good
data cable straight into the car's USB port, and clean the phone's port. Then tick **Limit supplied power for connected
device** in Connections > Wired. On one 2016 F10 it took both that and a USB hub in between.

**No music, but calls and navigation voice work.** Set Sound > **Playback method** to **Legacy (F6)** and restart the head
unit. Software NBT\_B13185A and NBT\_B13322A needs it, and one X3 F25. If it stays silent, your car refuses both ways.
That's every NBT with 2012 software so far and one X5 F15 of 2014, and it's [being worked on](../../discussions/238).

**The iDrive controller does nothing in CarPlay, on NBT software of 2012.** These units speak an older version of the car's
network. One line in the slot's `boot.sh` fixes it, again after every update:
[how the owners did it](https://github.com/JayJay3071/nbt-android-auto/issues/203).

**There's no CarPlay / Android Auto in Multimedia, and holding <kbd>BACK</kbd> does nothing.** It isn't running at all:
- REMOTE_HMI and TERMINAL_UI have to be active in the HU_NBT coding, or install again with **Install with SRM** ticked. Some
  units only showed it after 6NR was added to the vehicle order.
- Restart the head unit after installing, and don't cut the 2-minute check short.
- It stopped after a crash or a coding change? Run **Install / Update** again.

**It is in Multimedia, but holding <kbd>BACK</kbd> does nothing.** Tick **Hold BACK button to open CarPlay / Android Auto** in
[Settings](#settings) > Interaction.

**No turn arrows in the instrument cluster or the HUD.** Navigation > **Show directions in cluster / HUD** has to be ticked, and
a route running. The plug-in finds out by itself whether the cluster is a 6WA or a 6WB. Some 6WA cars with a HUD need
one more file: [docs/CLUSTER-GUIDANCE.md](docs/CLUSTER-GUIDANCE.md#options) lists them.

**ConnectedDrive or the car's online services stopped working.** Seen after unlocking SSH with a HU Tool USB file: what it
leaves behind switches the head unit's firewall off every 15 seconds. It isn't CarPlay.
[The fix, found by PCichowczyc](https://github.com/JayJay3071/nbt-android-auto/issues/195#issuecomment-7911097129): make sure SSH
answers on port 22 first, then rename `/var/opt/sys/srm.cfg`. Not if you installed with SRM: then that file is ours.

### Installer messages

<details>
<summary><b>Show all messages</b></summary>

When the installer stops with a line starting with **Error:**, nothing breaks: the version you already had keeps
running and the half-copied one is never started. Fix what the table says and click **Install / Update** again.

| Message | What it means | What to do |
|---|---|---|
| `No connection to …` | The laptop can't reach the NBT at that address. | Check the ENET cable and that the ignition is on. If the address is right, try again: after a restart the NBT sometimes uses another `169.254.x.x` address for a while. |
| `Login failed` | The NBT answered but didn't accept the user or password. | Check the root password. If you never unlocked SSH on this unit, do that first (see [Requirements](#requirements-before-you-start)). |
| `This is not a QNX head unit` | Something answered at that address, but it isn't a head unit. | Check the IP address. |
| `Unsupported head unit: … not found` | It's a head unit, but parts of the original NBT software are missing. | This isn't an original NBT (for example an NBT Evo), so it can't be installed. |
| `The HMI data directory is read-only` | The folder the installer writes to can't be written right now. | Restart the head unit and try again. If it stays, send a bug report. |
| `warning DSI library` or `warning DisplayManager` | A part that the controller or the picture uses wasn't found. The install carries on. | Nothing yet. If the controller or the picture doesn't work afterwards, send a bug report. |
| `warning another Android Auto solution (NbtAad) is installed` | Another Android Auto add-on is already on the unit. | Don't use both at once. |
| `Payload missing` | The installer can't find its own files. | Unzip the whole download again. For the Python version, keep the `payload` folder next to the script. |
| `Payload damaged` | A file in the download doesn't match its checksum. | Download the installer again. |
| `The package is from before the slots` | An old package. | Download the current release. |
| `Read-back mismatch` | A copied file read back from the NBT doesn't match what was sent. | Click **Install / Update** again. It carries on where it stopped and skips the files that are already fine. |
| `Command failed` | A command on the NBT returned an error. | Click **Install / Update** again. |
| `Timeout` | A command on the NBT didn't finish within 2 minutes. | Click **Install / Update** again. |
| `Refused, nothing of it sent to the head unit` | The installer's own safety check stopped a command that would have touched something outside its two folders. Nothing was sent. | Send a bug report; trying again won't help. |
| `paramiko is missing` | Python version only: a library it needs isn't installed. | Run `pip3 install "paramiko>=3.4,<4"`. |
| `only offers ssh-rsa host keys` | Python version only: paramiko 4 can't talk to the NBT's older SSH keys. | Run `pip3 install "paramiko>=3.4,<4"`. |

If the same error keeps coming back, click **Save diagnostic logs** and attach the zip to a
[bug report](../../discussions/new?category=bug-reports).

</details>

## Known limitations

- **NBT software of 2012:** no music from the phone, and the controller needs a change by hand ([Compatibility](#compatibility)).
- **Australian cars:** the picture shows only in Park.
- **Wired-to-wireless CarPlay boxes don't work:** they need a USB role switch the NBT can't do. Use
  [one of the four Wi-Fi adapters](#wi-fi-adapters).
- **Rear-seat entertainment:** leave Playback method on Automatic. On Legacy (F6) the rear gets no sound from the phone, and one F02
  had no music in front either.
- **Calls:** by default they go through CarPlay itself, not the car's Bluetooth. If they don't work for you, set Connections >
  **Keep phone connected** to Always and restart.

## Reporting problems

1. Click **Save diagnostic logs** in the installer, best before you switch the car off. After the head unit restarted by itself
   this matters most: the zip then also has what it kept of the restart.
2. Attach the zip to a [bug report](../../discussions/new?category=bug-reports). The form asks for the car, the NBT version and
   the phone.

Installed with a USB stick, without SSH? Tick System > Developer Options > **Enable SSH and SFTP on port 8000** in the car, then
use port `8000`, user `admin` and password `admin` in the installer (not tried in a car yet).

How a release works on your car as a whole goes to
[Compatibility Reports](../../discussions/new?category=compatibility-reports).

## Documentation

**Using it**

| | |
|---|---|
| [docs/COMPATIBILITY.md](docs/COMPATIBILITY.md) | Every owner's report, by car and NBT version |
| [docs/WIRELESS.md](docs/WIRELESS.md) | Wireless: which adapter to buy, setting it up, when it doesn't connect |
| [docs/CLUSTER-GUIDANCE.md](docs/CLUSTER-GUIDANCE.md) | Turn arrows in the instrument cluster and the head-up display: what each one shows, options |
| [docs/CLUSTER-LISTS.md](docs/CLUSTER-LISTS.md) | The instrument cluster's lists: calls, track, overlay menu |
| [installer/README.md](installer/README.md) | The installer: both ways, the slots, the command line |
| [docs/SRM.md](docs/SRM.md) | Installing without REMOTE_HMI coding, and how the USB update works |
| [docs/REMOTE.md](docs/REMOTE.md) | iDrive in a laptop's browser, SSH and SFTP on port 8000 |
| [docs/SSH-ACCESS-SERIAL.md](docs/SSH-ACCESS-SERIAL.md) | Unlocking SSH through the debug serial port |
| [CHANGELOG.md](CHANGELOG.md) | What changed in each release |

**How it works inside**

| | |
|---|---|
| [docs/CARPLAY.md](docs/CARPLAY.md) | Wired CarPlay on the NBT: USB, the Apple chip, iAP2, AirPlay |
| [docs/WIRELESS-LOCAL-WIFI.md](docs/WIRELESS-LOCAL-WIFI.md) | The Wi-Fi adapters' drivers, the own Wi-Fi module, Bluetooth, `wifi.conf` |
| [docs/WIRELESS-ANDROID-AUTO.md](docs/WIRELESS-ANDROID-AUTO.md) | Wireless Android Auto |
| [docs/WIRELESS-BRIDGE.md](docs/WIRELESS-BRIDGE.md) | Wireless CarPlay through a Radxa ZERO 3W bridge board |
| [docs/DECODER.md](docs/DECODER.md) | Picture, settings files, hardware decoding, trip computer box |
| [docs/FORK-CHANGES.md](docs/FORK-CHANGES.md) | Controller, steering wheel, audio sources, microphone, iDrive page |
| [docs/ANDROID-AUTO.md](docs/ANDROID-AUTO.md) | Development log of the Android Auto USB and TLS bring-up |

**Working on it**

| | |
|---|---|
| [CONTRIBUTING.md](CONTRIBUTING.md) | How to contribute |
| [docs/DEVELOPMENT.md](docs/DEVELOPMENT.md) | QNX 6.5 toolchain, building, working on the car |
| [docs/WORKFLOW.md](docs/WORKFLOW.md) | Everyday build, install and debug commands |
| [src/README.md](src/README.md) | Which program on the head unit comes from which source files |
| [docs/CAR_INPUTS.md](docs/CAR_INPUTS.md) | Values the code still needs from the car, and how to collect them |

Everything builds with one command and the QNX SDP 6.5.0 toolchain: `python scripts/build_all.py` (add `--install` to
put it on the car and reboot the head unit).

## Credits and license

- Android Auto protocol core and parts of the controller code: **NBT-AAD** by nanaisu
  ([Sq00ky/Supra-iDrive6-Android-Auto](https://github.com/Sq00ky/Supra-iDrive6-Android-Auto)).
- The project this fork is based on: [JayJay3071/nbt-android-auto](https://github.com/JayJay3071/nbt-android-auto).
- The CarPlay USB route follows [xcertplay](https://github.com/shilapi/xcertplay).
- Sound > Playback method (F6 for cars with no music on F3): Snaggly
  ([discussion #14](https://github.com/valinet/nbt-aacp/discussions/14)).
- 6WA head-up display mirror: Tobias-vdp-mlm ([discussion #38](https://github.com/valinet/nbt-aacp/discussions/38)).
- From Rainer Tok's (Metsavend) fork ([discussion #56](https://github.com/valinet/nbt-aacp/discussions/56)): the F11
  colour head-up display findings, lane arrows on the 6WA, street names over road numbers, the phone map speed limit
  reader (`nbt_sli.h`) and its signs in the cluster and the head-up displays, and the car's GPS for Android Auto.
- F15 colour head-up display layout: SFGtoha ([PR #10](https://github.com/valinet/nbt-aacp/pull/10)).
- 6WB head-up display mirror: [superfun2k26](https://github.com/superfun2k26).
- 6WB head-up display findings (tx 0, layout 3 with C07, filled arrows in colour 4, no ghost arrow): PCichowczyc
  ([discussion #47](https://github.com/valinet/nbt-aacp/discussions/47)).
- 6WA head-up display distance, unit and street: fskop123-lab ([PR #53](https://github.com/valinet/nbt-aacp/pull/53)).
- Wireless CarPlay over the head unit's own Wi-Fi module, the commands that bring its access point up:
  [Nunovaz9117](https://github.com/Nunovaz9117) ([PR #72](https://github.com/valinet/nbt-aacp/pull/72#issuecomment-7786948043)).
- MINI screen: peppearci ([JayJay #149](https://github.com/JayJay3071/nbt-android-auto/pull/149)).
- Wireless CarPlay test fix: lastcodeb ([JayJay #119](https://github.com/JayJay3071/nbt-android-auto/pull/119)).

Licensed under the [PolyForm Noncommercial License 1.0.0](LICENSE): free for private and other noncommercial use,
**no commercial use**. CarPlay (`nbt_carplay`), the decoder (`nbt_decoder`) and the other files listed in
[NOTICE.md](NOTICE.md#gplv3-parts) are licensed under the [GNU GPL version 3](LICENSE-GPL-3.0.txt). Third-party
notices (Mbed TLS, FFmpeg, lwIP, Monocypher, Dropbear, OpenSSH): [NOTICE.md](NOTICE.md).

Required Notice: Copyright (c) 2026 nanaisu - NBT-AAD (https://github.com/Sq00ky/Supra-iDrive6-Android-Auto)

## Disclaimer and limitation of liability

**Unofficial, experimental project.** This is an independent, non-commercial hobby project. It is not affiliated
with, authorised by, sponsored by or endorsed by BMW AG, Harman, Apple Inc. or Google LLC. BMW, iDrive, CarPlay and
Android Auto are trademarks of their respective owners. References to these names identify the systems with which the
project is intended to interact and do not imply official approval.

For the purposes of this notice, "Software" includes the project's source code, binaries, installers, scripts,
configuration files and accompanying documentation.

**No warranty.** To the maximum extent permitted by applicable law, the Software is provided "AS IS" and "AS AVAILABLE",
without warranties or conditions of any kind, whether express, implied or statutory, including merchantability, fitness
for a particular purpose and non-infringement. No assurance is given that the Software is error-free, secure, reliable
or compatible with any particular vehicle, head unit, firmware version, phone or other equipment, or that it will remain
compatible after updates.

**Installation and use at your own risk.** Obtaining root access and installing, updating, configuring or removing the
Software may modify the head unit beyond its original configuration. These modifications may cause instability, crashes,
loss of functionality, data loss, security vulnerabilities or permanent damage, including an inoperable ("bricked") head
unit. They may also interfere with other vehicle functions, including the reversing camera, park distance control,
displays and audible alerts.

Diagnosis, recovery, reprogramming, repair or replacement may require specialist assistance and involve substantial
costs. Modifications may also affect manufacturer warranty coverage or eligibility for manufacturer-supported service,
subject to applicable law and the relevant warranty terms.

You are responsible for deciding whether to install and use the Software and for taking appropriate precautions for your
particular setup, including backups where available. Installation and use are at your own risk to the extent permitted
by applicable law.

**Limitation of liability.** Subject to the mandatory legal protections below and to the maximum extent permitted by
applicable law, the authors, maintainers, contributors and copyright holders of this project and its upstream components
shall not be liable to you for any claim, damage, loss or expense arising out of or relating to the Software, its
installation, updating, configuration, removal, use or inability to be used, or reliance on its documentation.

This limitation includes direct, indirect, incidental, special and consequential losses; damage to a vehicle, head unit,
phone or other property; diagnosis, recovery, repair, replacement, reprogramming and towing costs; loss of use; and loss
or corruption of data. It applies regardless of the legal basis of the claim, including contract, tort (including
negligence) or otherwise, even if the possibility of such damage has been advised.

**Safety guidance.** Perform installation, updates, configuration and initial testing only while the vehicle is safely
parked. Camera images, displays and parking alerts may be unavailable, delayed or incorrect. Never rely solely on them:
check your surroundings directly and use appropriate precautions when manoeuvring. Do not operate your phone or
configure the Software while driving. If a modification affects safe vehicle operation, have the problem addressed
before driving.

**Legal compliance and third-party terms.** You are responsible for ensuring that your installation and use comply with
applicable laws and any third-party terms that apply to you. This notice does not grant permission to use third-party
proprietary software, services or trademarks beyond the rights otherwise available to you.

**No commitment to support.** Unless required by applicable law or expressly agreed in writing, no author, maintainer or
contributor undertakes to provide support, maintenance, security fixes, bug fixes, updates or continued compatibility.

**Mandatory legal protections.** Nothing in this notice excludes or limits liability for fraud or intentional
misconduct, or any other liability that cannot lawfully be excluded or limited. This includes liability for gross
negligence or death or personal injury where applicable law prohibits its exclusion or limitation. Nothing in this
notice waives any non-waivable statutory rights.

**Applicable licences.** The Software and its components remain subject to their respective licences and third-party
notices. This notice supplements those licences; it does not replace them or impose additional restrictions on the
rights they grant. If there is a conflict, the applicable licence governs the relevant component.
