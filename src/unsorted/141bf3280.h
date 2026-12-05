#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf32b0_33 s_1400856c0_33

struct s_141bf32b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf32b0_32) == 88, "");

extern uint32_t g_149e253a8;
extern uint32_t g_149e253ac;
extern uint8_t g_149e253b0[];

void sub_141bf3280(uint64_t a1, void *a2);
void sub_141bf32b0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
