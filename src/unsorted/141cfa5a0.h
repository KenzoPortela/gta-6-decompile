#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cfa5a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfa5a0_0) == 57, "");

struct s_141cfa5a0_0;

extern uint8_t g_147c179b0[];
extern uint32_t g_147c179b4;
extern uint64_t g_147c179b8;

void sub_141cfa5a0(struct s_141cfa5a0_0 *a1);
void sub_141cfa6c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
