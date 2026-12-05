#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418927b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[80];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418927b0_32) == 101, "");

void sub_1418927b0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
