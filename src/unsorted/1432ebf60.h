#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ebf60_33 s_14003eee0_32

struct s_1432ebf60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ebf60_32) == 64, "");

void sub_1432ebf60(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
