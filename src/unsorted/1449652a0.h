#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144965300_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965300_32) == 24, "");

struct s_140b98130_0;

uint64_t sub_1449652a0(struct s_140b98130_0 *a1, void *a2);
uint64_t sub_144965300(void *a1);

#ifdef __cplusplus
}
#endif
