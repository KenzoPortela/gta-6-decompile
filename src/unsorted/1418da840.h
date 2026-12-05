#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418da840_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418da840_32) == 16, "");

extern uint64_t g_147ed0ca8;
extern uint32_t g_147ed0cb0;

int32_t sub_1418da840(uint32_t a1);

#ifdef __cplusplus
}
#endif
