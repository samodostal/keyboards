# one_mcu_dactyl_5x6

Handwired one-MCU Dactyl, 5 rows x 6 columns per half (60 matrix positions),
SparkFun Pro Micro - RP2040.

## Matrix

| | pins |
|---|---|
| rows | `F6`, `F7`, `B1`, `B3`, `B2` |
| cols | `F5`, `F4`, `B5`, `B4`, `E6`, `D7`, `C6`, `D4`, `D0`, `D1`, `D2`, `D3` |

Pins are Pro Micro names; the build converts them to RP2040 GPIOs with
`CONVERT_TO = sparkfun_pm2040`.

Row 4 is the top row. It holds F1-F12 on `_SYM`; on `_BASE` only the key above F
is mapped (F10, dictation).

No pointing device is enabled. The four wires that used to feed the Pimoroni
trackball are unused; they land on free GPIOs and can later carry a PS/2
TrackPoint (`PS2_MOUSE_ENABLE`) instead.

## Layers

| layer | contents |
|---|---|
| `_BASE` | Dvorak letters, modifiers and mouse buttons on the thumbs |
| `_SYM` | numbers, symbols, F1-F12 |
| `_FN` | functions, media, brightness, volume, autocorrect, dynamic macros |
| `_EXT` | clipboard (copy/cut/paste), browser keys |

## Building

```sh
qmk compile -kb handwired/one_mcu_dactyl_5x6 -km samodostal
qmk flash  -kb handwired/one_mcu_dactyl_5x6 -km samodostal
```

Flashing expects the board in UF2 bootloader mode (hold BOOTSEL, tap RESET).
