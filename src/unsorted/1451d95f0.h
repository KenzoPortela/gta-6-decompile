#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451d95f0_0 {
    uint8_t _pad_0x0[1476];
    uint32_t f0x5c4_32;
    uint8_t _pad_0x5c8[1553];
    uint8_t f0xbd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d95f0_0) == 3034, "");

struct s_1451d95f0_0;

void sub_1451d95f0(struct s_1451d95f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
