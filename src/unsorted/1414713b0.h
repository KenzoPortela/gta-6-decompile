#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414713b0_32 s_140001550_32

struct s_1414713b0_33 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[20];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[16];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64;
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[20];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[548];
    uint64_t f0x3f8_64;
    uint32_t f0x400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414713b0_33) == 1028, "");

int32_t sub_1414713b0(void);

#ifdef __cplusplus
}
#endif
