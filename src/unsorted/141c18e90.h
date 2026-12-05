#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c18e90_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c18e90_32) == 28, "");

extern uint8_t g_147efe930[];
extern uint32_t g_147efe934;
extern uint64_t g_147efe938;
extern uint32_t g_147eff154;

uint64_t sub_141c18e90(uint32_t a1);

#ifdef __cplusplus
}
#endif
