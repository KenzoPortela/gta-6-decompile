#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145361d00_1 s_1400f12f0_0

struct s_145361d00_32 {
    uint8_t _pad_0x0[22000];
    uint64_t f0x55f0_64;
    uint8_t _pad_0x55f8[10240];
    uint32_t f0x7df8_32;
    uint32_t f0x7dfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145361d00_32) == 32256, "");
struct s_145361d00_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145361d00_33) == 48, "");

struct s_1400f12f0_0;

int32_t sub_145361d00(void *a1, struct s_145361d00_1 *a2);

#ifdef __cplusplus
}
#endif
