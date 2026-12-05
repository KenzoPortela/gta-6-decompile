#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420d1c20_0 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
    uint16_t f0xb6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420d1c20_0) == 184, "");

struct s_1420d1c20_0;

void sub_1420d1c20(struct s_1420d1c20_0 *a1);

#ifdef __cplusplus
}
#endif
