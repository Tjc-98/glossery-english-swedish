# glossery-english-swedish

A small C program demonstrating struct-based English-Swedish word pairs.

---

## About

Written in C, this program defines a `Glossary` struct that holds an English word and its Swedish translation. It demonstrates struct initialization, copying with `strcpy`, and pointer-based mutation by appending an exclamation mark to both words in a pair. The program prints word pairs to stdout.

## Usage

Compile and run the program. It prints hardcoded word pairs and a mutated version of one pair to stdout. There is no interactive input.

## Getting Started

### Prerequisites

- A C compiler (gcc or equivalent)

### Building

**Unix**
```
gcc -o glossery-english-swedish src/glossery-english-swedish.c
```

**Windows**
```
gcc -o glossery-english-swedish.exe src\glossery-english-swedish.c
```

### Running

**Unix**
```
./glossery-english-swedish
```

**Windows**
```
glossery-english-swedish.exe
```

---

MIT License - see [LICENSE](LICENSE)
