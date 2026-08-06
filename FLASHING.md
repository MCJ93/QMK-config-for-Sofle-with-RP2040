# Flashing the Sofle RP2040

This guide applies to the following configuration:

- QMK keyboard: `sofle_2040_joystick`
- keymap: `default`
- microcontroller: RP2040

## Requirements

Before flashing:

1. Install and configure
   [QMK MSYS](https://msys.qmk.fm/) on Windows.
2. Make sure the QMK repository is located at
   `C:\Users\macje\qmk_firmware`.
3. Connect the half of the keyboard that you want to flash to the
   computer.

## Flashing

Open QMK MSYS and go to the QMK directory:

```bash
cd /c/Users/macje/qmk_firmware
```

Run:

```bash
qmk flash -kb sofle_2040_joystick -km default
```

QMK will compile the firmware and wait for the microcontroller to enter
bootloader mode.

## Entering the RP2040 bootloader

If QMK is waiting for a device:

1. Connect the half being flashed with a USB cable.
2. Briefly press the physical reset button on the PCB.
3. If a normal reset does not work, disconnect USB, hold the `BOOTSEL`
   button, reconnect USB, and then release `BOOTSEL`.

After entering the bootloader successfully, the RP2040 may appear in
Windows as an `RPI-RP2` drive. QMK should detect it and flash the
firmware automatically.

## Flashing both halves

Flash each half that has its own RP2040 separately:

1. Disconnect both halves.
2. Connect the first half directly over USB and flash it.
3. Disconnect the first half.
4. Connect the second half directly over USB and run the same command
   again.
5. When both halves have been flashed, connect them with the TRRS cable
   and reconnect the keyboard normally.

Do not connect or disconnect the TRRS cable while the keyboard is
powered over USB.

## Compiling without flashing

To verify the configuration without writing firmware to the keyboard,
run:

```bash
qmk compile -kb sofle_2040_joystick -km default
```

The resulting firmware file will be placed in the root of the
`qmk_firmware` directory.

## Troubleshooting

- `qmk: command not found`: run the command in QMK MSYS, not in regular
  PowerShell.
- QMK keeps waiting for the bootloader: use the reset button or the
  `BOOTSEL` procedure described above.
- The `RPI-RP2` drive appears but flashing does not start: stop the
  command with `Ctrl+C`, run it again, and re-enter the bootloader.
- The keyboard does not work after flashing: flash both halves
  separately and make sure the TRRS cable was connected while USB power
  was disconnected.
