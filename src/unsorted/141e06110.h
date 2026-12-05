#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e06110_32 {
    uint8_t _pad_0x0[38400];
    uint64_t f0x9600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e06110_32) == 38408, "");

extern uint8_t g_147bdf6bc[];
extern uint64_t g_147bdf6c0;
extern uint64_t g_147bdf6c8;
extern uint8_t g_147bdf6f0;
extern uint32_t g_147bdf6f8;

void sub_141e06110(void);

#ifdef __cplusplus
}
#endif
