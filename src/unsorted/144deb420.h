#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144deb430_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb430_32) == 32, "");

extern uint8_t g_146843370[];

uint64_t sub_144deb420(uint64_t a1, uint64_t a2);
uint64_t sub_144deb430(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
