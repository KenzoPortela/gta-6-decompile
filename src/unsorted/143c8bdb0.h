#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c8bdb0_0 {
    uint8_t _pad_0x0[68820];
    uint32_t f0x10cd4_32;
    uint32_t f0x10cd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8bdb0_0) == 68828, "");

struct s_143c8bdb0_0;

extern uint8_t g_1492dcfec[];
extern uint32_t g_1492dd000;

void sub_143c8bdb0(struct s_143c8bdb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
