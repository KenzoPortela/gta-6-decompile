#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f58110_32 s_140004ce0_1
#define s_143f58110_34 s_1401457e0_40
#define s_143f58110_35 s_1401457e0_32
#define s_141c86590_16 s_140148d10_119

struct s_143f58110_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f58110_33) == 240, "");

struct s_140148d10_119;

struct s_141c86590_16 *sub_143f58110(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
