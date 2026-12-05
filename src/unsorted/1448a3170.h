#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a3170_32 s_1400095a0_32

struct s_1448a3170_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a3170_0) == 64, "");

struct s_1448a3170_0;

void sub_1448a3170(struct s_1448a3170_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
