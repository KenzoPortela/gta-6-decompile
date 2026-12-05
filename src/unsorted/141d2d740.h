#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2d740_32 s_140001440_34

struct s_141d2d740_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2d740_0) == 52, "");
struct s_141d2d740_33 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[18];
    uint8_t f0xba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2d740_33) == 187, "");

struct s_141d2d740_0;

uint64_t sub_141d2d740(struct s_141d2d740_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
