#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b262a0_34 s_1400016d0_33
#define s_141b27190_0 s_1400016d0_33
#define s_141b262a0_36 s_14011d940_37
#define s_141b262a0_37 s_14011d940_37
#define s_141b262a0_38 s_14011d940_37
#define s_141b262a0_39 s_140081150_36

struct s_141b262a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[132];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b262a0_0) == 184, "");
struct s_141b262a0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b262a0_32) == 236, "");
struct s_141b262a0_33 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1773];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b262a0_33) == 1800, "");
struct s_141b262a0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[63];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[10316];
    uint64_t f0x2980_64;
    uint8_t _pad_0x2988[16];
    uint64_t f0x2998_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b262a0_35) == 10656, "");

struct s_141b262a0_0;
struct s_1400016d0_33;

uint64_t sub_141b262a0(struct s_141b262a0_0 *a1);
int8_t sub_141b27190(struct s_141b27190_0 *a1, void *a2, uint128_t a3, void *a4);
void sub_141b27330(void *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
