#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14142ff50_1 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ff50_1) == 32, "");

struct s_14142ff50_1;

uint64_t sub_14142ff50(void *a1, struct s_14142ff50_1 *a2);

#ifdef __cplusplus
}
#endif
