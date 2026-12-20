# QMK Keymaps

Configuration for my QMK custom keyboards.

> [!NOTE]
> This branch targets Keychron Bluetooth keyboards using the [`bluetooth_playground`](https://github.com/Keychron/qmk_firmware/tree/bluetooth_playground) firmware branch.
> See `main` for keymaps based on upstream QMK.

## Devices

* [Keychron K7 Pro ANSI](./k7_pro/)

## Usage

### Setup

**Requirements:** [qmk](https://docs.qmk.fm/#/newbs_getting_started?id=set-up-your-environment) and [make](https://www.gnu.org/software/make/). Keymaps use [WinCompose](https://github.com/samhocevar/wincompose) for German unicode characters on Windows.

```shell
git clone https://github.com/danieldirks/qmk-keymaps.git
cd qmk-keymaps

make setup
```

### Build

```shell
make <device>
```

### Flash

Set keyboard to bootloader mode and run build with `$FLASH` set to a non-empty string, e.g.

```shell
make <device> FLASH=yes
```

On Windows, use [QMK Toolbox](https://github.com/qmk/qmk_toolbox) to flash the appropriate file from `build/`.
