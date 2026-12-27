# MyHexdump

A simple hexdump utility written in C.

It reads a file in chunks of 16 bytes and displays:
- File offset
- Hexadecimal representation of each byte
- ASCII representation of each byte (non-printable characters are displayed as `.`)

## Build

```bash
make
```

## Usage

```bash
./hexdump <filename>
```

Example:

```bash
./hexdump sample.txt
```

## Clean

```bash
make clean
```

## Technologies

- C
- GCC
- Make
