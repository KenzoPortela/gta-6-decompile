#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144bb6ae0_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[20];
    uint64_t f0x17c_64;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[8];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb6ae0_0) == 401, "");

struct s_144bb6ae0_0;

uint128_t sub_144bb6ae0(struct s_144bb6ae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
