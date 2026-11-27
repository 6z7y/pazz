# pazz

A simple command-line password generator written in C++.

## Installation

Clone the repository:

```sh
git clone https://github.com/USERNAME/pazz.git
cd pazz
sudo make install
```

Uninstall:

```sh
sudo make uninstall
```

## Usage

```sh
pazz [OPTIONS] [LENGTH]
```

### Character options

| Option | Description |
|---|---|
| `a` | Lowercase letters (`a-z`) |
| `A` | Uppercase letters (`A-Z`) |
| `1` | Numbers (`0-9`) |
| `!` | Symbols |

### General options

| Option | Description |
|---|---|
| `-h`, `--help` | Display help |
| `-v`, `--version` | Display version |


## Examples

Generate a 10-digit password:

```sh
pazz 1 10
```

Generate a 16-character password using lowercase, uppercase, numbers, and symbols:

```sh
pazz aA1! 16
```

Generate a 24-character password using lowercase and uppercase letters:

```sh
pazz aA 24
```
