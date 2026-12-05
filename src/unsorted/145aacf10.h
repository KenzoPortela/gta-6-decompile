#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145aad0b0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t f0xc5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aad0b0_0) == 198, "");
struct s_145aad100_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1168];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[20];
    uint16_t f0x4e0_16;
    uint8_t _pad_0x4e2[22];
    uint8_t f0x4f8_8;
    uint8_t _pad_0x4f9[23];
    uint8_t f0x510_8;
    uint8_t _pad_0x511[27];
    uint32_t f0x52c_32;
    uint8_t _pad_0x530[28];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[32];
    uint64_t f0x570_64;
    uint32_t f0x578_32;
    uint8_t _pad_0x57c[196];
    uint32_t f0x640_32;
    uint8_t _pad_0x644[236];
    uint32_t f0x730_32;
    uint8_t f0x734_8;
    uint8_t _pad_0x735[7];
    uint16_t f0x73c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aad100_0) == 1854, "");
struct s_145aad1e0_0 {
    uint8_t _pad_0x0[1428];
    uint32_t f0x594_32;
    uint8_t _pad_0x598[416];
    uint32_t f0x738_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aad1e0_0) == 1852, "");

struct class_1463dbfb8;
struct s_145aad0b0_0;
struct s_145aad100_0;
struct s_145aad1e0_0;

extern const uint8_t g_1463dc8c0[];

uint128_t sub_145aad0b0(struct s_145aad0b0_0 *a1);
void sub_145aad100(struct s_145aad100_0 *a1);
int32_t sub_145aad1e0(struct s_145aad1e0_0 *a1);

#ifdef __cplusplus
}
#endif
