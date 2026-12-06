#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420cbcd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cbcd0_32) == 72, "");

struct class_1465ea650;

void *class_1465ea650__vf19(struct class_1465ea650 *self, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
