/* How the parts of wasi-libc that each program holds itself are built: the
   macros and include folders of the library's own build (its Makefile).  */
#define BULK_MEMORY_THRESHOLD 32
#define NDEBUG 1
#define _WASI_EMULATED_SIGNAL 1
#pragma jisr include "libc-bottom-half/cloudlibc/src"
#pragma jisr include "libc-bottom-half/cloudlibc/src/include"
#pragma jisr include "libc-bottom-half/headers/private"
#pragma jisr include "libc-top-half/musl/src/include"
#pragma jisr include "libc-top-half/musl/src/internal"
#pragma jisr include "libc-top-half/musl/arch/wasm32"
#pragma jisr include "libc-top-half/musl/arch/generic"
#pragma jisr include "libc-top-half/headers/private"
