#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b9b2e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9b2e0_0) == 61, "");

struct s_141b9b2e0_0;

extern uint64_t g_149975a18;
extern uint8_t g_149975a28[];

__regs_t sub_141b9b2e0(struct s_141b9b2e0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
