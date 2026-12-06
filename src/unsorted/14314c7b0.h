#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314c7b0_33 s_140007340_32

struct s_14314c7b0_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[328];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314c7b0_0) == 600, "");
struct s_14314c7b0_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314c7b0_32) == 12, "");

struct s_14314c7b0_0;

uint64_t sub_14314c7b0(struct s_14314c7b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
