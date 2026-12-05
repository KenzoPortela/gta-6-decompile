#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bb2520_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb2520_32) == 32, "");

extern uint8_t g_1498f7840[];
extern uint32_t g_1498f7848;
extern uint32_t g_1498f7850;

uint64_t sub_141bb2520(void);

#ifdef __cplusplus
}
#endif
