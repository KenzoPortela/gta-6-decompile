#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207d770_32 s_140001440_34
#define s_14207d770_33 s_14005d3e0_43

struct s_14207d770_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[24];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[28];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[24];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[23];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[11];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[32];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207d770_0) == 444, "");

struct s_14207d770_0;

int8_t sub_14207d770(struct s_14207d770_0 *a1);

#ifdef __cplusplus
}
#endif
