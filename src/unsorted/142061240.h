#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142061240_33 s_1402ca680_0

struct s_142061240_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142061240_32) == 290, "");

int8_t sub_142061240(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
