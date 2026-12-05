#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fea030_32 s_14006a390_1
#define s_141fea030_1 s_141474ef0_1
#define s_141fea030_33 s_140077fc0_33

struct s_141fea030_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fea030_2) == 132, "");

struct s_141474ef0_1;
struct s_141fea030_2;

int32_t sub_141fea030(uint64_t a1, struct s_141fea030_1 *a2, struct s_141fea030_2 *a3);

#ifdef __cplusplus
}
#endif
