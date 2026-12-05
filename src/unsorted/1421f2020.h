#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421f2020_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[154];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[1440];
    uint32_t f0x688_32;
    uint32_t f0x68c_32;
    uint8_t _pad_0x690[2168];
    uint32_t f0xf08_32;
    uint8_t _pad_0xf0c[12];
    uint64_t f0xf18_64;
    uint8_t _pad_0xf20[12];
    uint32_t f0xf2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421f2020_33) == 3888, "");
struct s_1421f2020_34 {
    uint8_t _pad_0x0[14476];
    uint8_t f0x388c_8;
    uint8_t f0x388d_8;
    uint8_t f0x388e_8;
    uint8_t f0x388f_8;
    uint8_t f0x3890_8;
    uint8_t f0x3891_8;
    uint8_t f0x3892_8;
    uint8_t f0x3893_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421f2020_34) == 14484, "");
#define s_1421f2020_32 class_1461867f0

int8_t sub_1421f2020(void);

#ifdef __cplusplus
}
#endif
