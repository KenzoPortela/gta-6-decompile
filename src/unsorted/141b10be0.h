#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b10d30_32 s_141b10c90_32

struct s_141b10c90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[412];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b10c90_32) == 488, "");
#define s_141b10c90_0 class_1465bfc30
#define s_141b10d30_0 class_1465bfc30

struct class_1465bfc30;

void sub_141b10c90(struct class_1465bfc30 *a1);
uint128_t sub_141b10d30(struct class_1465bfc30 *a1);

#ifdef __cplusplus
}
#endif
