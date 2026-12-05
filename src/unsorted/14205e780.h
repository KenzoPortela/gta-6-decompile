#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205e780_0 s_1400016d0_33

struct s_14205e780_32 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[109];
    uint8_t f0x555_8;
    uint8_t _pad_0x556[150];
    uint32_t f0x5ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205e780_32) == 1520, "");

struct s_1400016d0_33;

uint64_t sub_14205e780(struct s_14205e780_0 *a1);

#ifdef __cplusplus
}
#endif
