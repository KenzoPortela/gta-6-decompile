#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144985100_32 s_140212fd0_33
#define s_144985100_0 s_140214df0_32

struct s_144985100_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144985100_33) == 176, "");

struct s_140214df0_32;

void *sub_144985100(struct s_144985100_0 *a1);

#ifdef __cplusplus
}
#endif
