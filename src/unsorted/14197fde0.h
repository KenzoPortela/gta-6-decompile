#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197fde0_33 s_140973290_38

struct s_14197fde0_32 {
    uint8_t _pad_0x0[2632];
    uint64_t f0xa48_64;
    union { uint32_t f0xa50_32; float f0xa50_f32; };
    union { uint32_t f0xa54_32; float f0xa54_f32; };
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[149];
    uint8_t f0xaf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197fde0_32) == 2802, "");
struct s_14197fed0_0 {
    uint8_t _pad_0x0[3124];
    uint32_t f0xc34_32;
    uint8_t _pad_0xc38[2812];
    uint32_t f0x1734_32;
    uint8_t _pad_0x1738[2812];
    uint32_t f0x2234_32;
    uint8_t _pad_0x2238[2812];
    uint32_t f0x2d34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197fed0_0) == 11576, "");

struct s_14197fed0_0;

uint64_t sub_14197fde0(uint32_t a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7);
void *sub_14197fed0(struct s_14197fed0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
