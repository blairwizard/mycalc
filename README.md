# mycalc

A lightweight terminal utility for quick calculations and unit conversions — without leaving your terminal.

---

## Build

```bash
gcc main.c converter.c -o mycalc.exe
```

---

## Setup — Run from Anywhere

To use `mycalc` from any folder in your terminal, add it to your PATH environment variable.

### Windows (PowerShell)

1. Compile and place `mycalc.exe` in a folder, for example `C:\Users\yourname\Documents\calc`
2. Run this command in PowerShell:

```powershell
[Environment]::SetEnvironmentVariable("Path", $env:Path + ";C:\Users\yourname\Documents\calc", "User")
```

3. Close and reopen PowerShell
4. Now type `mycalc` from anywhere!

### Linux / Mac

1. Compile:
```bash
gcc main.c converter.c -o mycalc
```

2. Move to a system bin folder:
```bash
sudo mv mycalc /usr/local/bin/
```

3. Now type `mycalc` from anywhere!

> **Note:** On Linux/Mac, `*` works normally as a multiply symbol if you wrap it in quotes: `mycalc 5 "*" 3`. Or just use `x`.

---

## Usage

### Calculator

```
mycalc <number> <operator> <number> [<operator> <number> ...]
```

Supports any number of operations in one command. Operator precedence is respected — division and multiplication are evaluated before addition and subtraction.

#### Operators

| Operation      | Symbol | Example              | Result |
|----------------|--------|----------------------|--------|
| Addition       | `+`    | `mycalc 5 + 3`       | 8      |
| Subtraction    | `-`    | `mycalc 10 - 4`      | 6      |
| Multiplication | `x`    | `mycalc 6 x 7`       | 42     |
| Division       | `/`    | `mycalc 9 / 4`       | 2.25   |

> **Note:** Use `x` for multiplication instead of `*` — the terminal expands `*` into filenames.

#### Examples

```
mycalc 5 + 3
mycalc 10 - 4 + 2
mycalc 9 / 3 x 8
mycalc 5 + 9 / 3 x 8
```

---

### Unit Converter

```
mycalc convert <value> <from> <to>
```

#### Examples

```
mycalc convert 100 c f
mycalc convert 5 km mi
mycalc convert 1 atm psi
mycalc convert 2 l gal
mycalc convert 1 gb mb
```

---

### Supported Units

#### Temperature
| Unit       | Symbol |
|------------|--------|
| Celsius    | `c`    |
| Fahrenheit | `f`    |
| Kelvin     | `k`    |

#### Length
| Unit       | Symbol |
|------------|--------|
| Millimetre | `mm`   |
| Centimetre | `cm`   |
| Metre      | `m`    |
| Kilometre  | `km`   |
| Inch       | `in`   |
| Foot       | `ft`   |
| Mile       | `mi`   |

#### Pressure
| Unit        | Symbol |
|-------------|--------|
| Pascal      | `pa`   |
| Kilopascal  | `kpa`  |
| Bar         | `bar`  |
| PSI         | `psi`  |
| Atmosphere  | `atm`  |

#### Volume
| Unit        | Symbol |
|-------------|--------|
| Millilitre  | `ml`   |
| Litre       | `l`    |
| Gallon      | `gal`  |
| Fluid Ounce | `floz` |
| Cup         | `cup`  |

#### Data
| Unit      | Symbol |
|-----------|--------|
| Byte      | `b`    |
| Kilobyte  | `kb`   |
| Megabyte  | `mb`   |
| Gigabyte  | `gb`   |
| Terabyte  | `tb`   |

---

## Error Handling

- Division by zero prints `Math Error`
- Invalid operators or symbols print `Invalid syntax or operator`
- Mismatched or unknown units print `Error: unknown or mismatched units`

---

## File Structure

```
.
├── main.c        — Entry point, calculator logic, CLI routing
├── converter.c   — Unit conversion logic
├── converter.h   — Converter function declaration
└── README.md
```

---

## Known Limitations

- Use `x` instead of `*` for multiplication in the terminal
- Negative numbers as the first argument are not supported
- No parentheses support in expressions
