#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14160abc0_0 s_14047f840_33
#define s_14160abc0_1 s_140040120_33
#define s_14160abc0_33 s_14003aff0_32
#define s_14060aa60_1 s_14060a5a0_3

struct s_14160abc0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[4];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160abc0_32) == 50, "");
struct s_14160abc0_34 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[64];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160abc0_34) == 129, "");

struct s_14060a5a0_3;
struct s_14047f840_33;
struct s_140040120_33;

void sub_14160abc0(struct s_14160abc0_0 *a1, struct s_14160abc0_1 *a2, struct s_14060aa60_1 *a3);

#ifdef __cplusplus
}
#endif
