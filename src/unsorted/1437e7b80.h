#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e7b80_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7b80_32) == 79, "");

void sub_1437e7b80(uint32_t a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
