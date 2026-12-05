#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f65ee0_32 {
    uint8_t _pad_0x0[1460];
    uint32_t f0x5b4_32;
    uint8_t _pad_0x5b8[320];
    uint8_t f0x6f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f65ee0_32) == 1785, "");

struct s_1402b5780_2;

void sub_141f65ee0(struct s_1402b5780_2 *a1);

#ifdef __cplusplus
}
#endif
