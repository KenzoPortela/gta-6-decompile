#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455077b0_32 s_1400c0460_35
#define s_1455077b0_33 s_1400ffe30_32

struct s_1455077b0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455077b0_34) == 56, "");

void sub_1455077b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
