#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e00b0_32 s_1400016d0_33
#define s_1418e00b0_33 s_1400016d0_33
#define s_1418e00b0_35 s_140004850_16

struct s_1418e00b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e00b0_34) == 251, "");
struct s_1418e0210_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e0210_32) == 136, "");

struct class_146273850;

int8_t sub_1418e0210(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
