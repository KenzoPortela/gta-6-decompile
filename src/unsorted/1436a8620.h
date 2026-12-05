#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a8620_32 s_1400016d0_32

struct s_1436a8620_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[448];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a8620_1) == 480, "");

struct s_1436a8620_1;

uint64_t class_1464c6c50__vf30(uint64_t a1, struct s_1436a8620_1 *a2);

#ifdef __cplusplus
}
#endif
