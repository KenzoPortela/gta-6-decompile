#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1435c44c0_0 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[19];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435c44c0_0) == 184, "");

struct s_1435c44c0_0;

void sub_1435c44c0(struct s_1435c44c0_0 *a1);

#ifdef __cplusplus
}
#endif
