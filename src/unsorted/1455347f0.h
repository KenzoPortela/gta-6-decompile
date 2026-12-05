#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455347f0_33 s_14020b840_33

struct s_1455347f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1208];
    uint32_t f0x4c8_32;
    uint8_t _pad_0x4cc[64];
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[229];
    uint8_t f0x5f2_8;
    uint8_t _pad_0x5f3[699];
    uint8_t f0x8ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455347f0_32) == 2223, "");

int32_t sub_1455347f0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
