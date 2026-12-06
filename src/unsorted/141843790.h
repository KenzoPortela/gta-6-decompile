#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418437b0_33 s_1400f68b0_32

struct s_1418437b0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418437b0_32) == 100, "");

void sub_141843790(uint32_t a1, uint32_t a2, void *a3);
void sub_1418437b0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
