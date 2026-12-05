#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415dd4c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[120];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd4c0_0) == 129, "");

struct s_1415dd4c0_0;

extern uint32_t g_1490c50f0;

void sub_1415dd470(uint32_t a1);
void sub_1415dd4c0(struct s_1415dd4c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
