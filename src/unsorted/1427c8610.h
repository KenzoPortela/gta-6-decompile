#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427c8610_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2268];
    uint8_t f0x8e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c8610_32) == 2273, "");

void sub_1427c8610(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
