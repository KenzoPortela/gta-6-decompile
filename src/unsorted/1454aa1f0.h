#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454aa1f0_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[174];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454aa1f0_32) == 200, "");

void sub_1454aa1f0(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
