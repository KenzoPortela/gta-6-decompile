#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a0e20_0 s_1400016d0_33
#define s_1450a0eb0_0 s_1400016d0_33
#define s_1450a0c20_32 s_1400c0460_35
#define s_1450a0c20_33 s_140de8130_0
#define s_1450a0c20_34 s_140064f50_34
#define s_1450a0c20_35 s_140225300_32
#define s_1450a0e20_33 s_14369fb10_40
#define s_1450a0eb0_32 s_1400019e0_34

struct s_1450a0c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[572];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    union { uint32_t f0x250_32; float f0x250_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a0c20_0) == 596, "");
struct s_1450a0c20_36 {
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[224];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a0c20_36) == 404, "");
struct s_1450a0e20_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a0e20_32) == 4224, "");
struct s_1450a0eb0_1 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a0eb0_1) == 292, "");

struct s_1450a0c20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1450a0eb0_1;

void sub_1450a0c20(struct s_1450a0c20_0 *a1);
int8_t sub_1450a0e20(struct s_1450a0e20_0 *a1, void *a2);
int8_t sub_1450a0e90(uint32_t a1);
void sub_1450a0eb0(struct s_1450a0eb0_0 *a1, struct s_1450a0eb0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
