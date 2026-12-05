#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d60f30_32 s_140004ce0_1

struct s_142d60f30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60f30_33) == 24, "");

extern uint64_t g_147c325f0;

void *sub_142d60f30(uint32_t a1);

#ifdef __cplusplus
}
#endif
