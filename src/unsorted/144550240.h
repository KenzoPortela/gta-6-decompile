#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144550240_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144550240_32) == 164, "");

void sub_144550240(void *a1, float a2);

#ifdef __cplusplus
}
#endif
