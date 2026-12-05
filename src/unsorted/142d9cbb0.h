#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9cbb0_32 s_140002320_36

struct s_142d9cbb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9cbb0_33) == 196, "");

void sub_142d9cbb0(uint32_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
