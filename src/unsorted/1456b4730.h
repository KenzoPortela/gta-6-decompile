#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456b4730_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t _pad_0xf[1];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b4730_0) == 112, "");

struct s_1456b4730_0;

int32_t sub_1456b4730(struct s_1456b4730_0 *a1);

#ifdef __cplusplus
}
#endif
