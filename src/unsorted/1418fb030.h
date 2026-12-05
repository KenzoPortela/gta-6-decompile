#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fb030_0 s_1403c49a0_0

struct s_1418fb030_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb030_1) == 68, "");
struct s_1418fb160_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[676];
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb160_0) == 788, "");

struct s_1403c49a0_0;
struct s_1418fb030_1;
struct s_1418fb160_0;

int8_t sub_1418fb030(struct s_1418fb030_0 *a1, struct s_1418fb030_1 *a2);
float sub_1418fb150(float a1, float a2);
void sub_1418fb160(struct s_1418fb160_0 *a1, uint32_t a2);
float sub_1418fb170(float a1, float a2);

#ifdef __cplusplus
}
#endif
