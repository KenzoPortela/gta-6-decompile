#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14344df80_32 s_140001440_32
#define s_14344df80_33 s_140f96bc0_34

struct s_14344df80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344df80_0) == 18, "");

struct s_14344df80_0;

void sub_14344df80(struct s_14344df80_0 *a1);

#ifdef __cplusplus
}
#endif
