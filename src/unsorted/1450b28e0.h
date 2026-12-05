#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450b28e0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[1];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b28e0_0) == 250, "");

struct s_1450b28e0_0;

void sub_1450b28e0(struct s_1450b28e0_0 *a1);

#ifdef __cplusplus
}
#endif
