#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b51600_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51600_0) == 52, "");

struct s_141b51600_0;

extern uint8_t g_14a9b0590[];
extern uint64_t g_14a9b0598;
extern uint32_t g_14a9b05a4;
extern uint8_t g_14a9b05a8[];
extern uint64_t g_14a9b05b0;

uint64_t sub_141b51600(struct s_141b51600_0 *a1);

#ifdef __cplusplus
}
#endif
