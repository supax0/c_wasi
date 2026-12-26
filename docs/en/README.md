<div align="center">

<img src="https://raw.githubusercontent.com/sultan-language/sultanc-vscode/main/icons/sultanc-logo.svg" alt="SultanC" width="80">

# c_wasi

**The C library of WASI, for building C programs for WebAssembly**

[العربية](../../README.md) · **English**

</div>

Holds the C library of WASI from the wasi-libc project, unchanged: its headers and its sources. SultanC builds only what a program uses of it.

## Installation

With [Supax](https://github.com/sultan-language/supax), in the project's directory:

```sh
supax add c_wasi
```

It is enough for the package to be among the dependencies of a project: SultanC finds its files when it compiles C for this system, and a program imports nothing from it by name.

## Contents

| Folder | Contents |
|---|---|
| `include/` | Headers of the library |
| `libc-bottom-half/` | What is between the library and the WASI interface |
| `libc-top-half/` | The musl library |
| `dlmalloc/`, `fts/` | The memory allocator, and walking a file tree |

## Notes

- The interface is WASI preview 1 (`wasm32-wasip1`), without threads.

## License

[Licences of wasi-libc](../../LICENSE), and [that of musl](../../libc-top-half/musl/COPYRIGHT).
