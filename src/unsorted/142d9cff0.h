#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d9cff0_32 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[44];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9cff0_32) == 253, "");

int8_t sub_142d9cff0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
