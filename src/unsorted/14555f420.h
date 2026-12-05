#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555f420_32 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[104776];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555f420_32) == 104936, "");

int32_t sub_14555f420(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
