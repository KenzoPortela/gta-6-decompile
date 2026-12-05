#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8b140_1 s_140196350_32
#define s_141f8b140_33 s_140fa8740_33

struct s_141f8b140_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8b140_32) == 25, "");
struct s_141f8b140_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8b140_34) == 144, "");

struct s_140196350_32;

void sub_141f8b140(void *a1, struct s_141f8b140_1 *a2);

#ifdef __cplusplus
}
#endif
