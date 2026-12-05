#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14235ee00_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[2];
    uint16_t f0xfa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235ee00_1) == 252, "");

struct s_14235ee00_1;

void sub_14235ee00(uint64_t a1, struct s_14235ee00_1 *a2);

#ifdef __cplusplus
}
#endif
