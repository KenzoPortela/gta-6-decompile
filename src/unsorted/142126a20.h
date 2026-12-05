#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142126a20_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126a20_0) == 124, "");
struct s_142126a20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[400];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126a20_32) == 412, "");

struct s_142126a20_0;

uint128_t sub_142126a20(struct s_142126a20_0 *a1);

#ifdef __cplusplus
}
#endif
