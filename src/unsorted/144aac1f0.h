#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aac1f0_0 s_140007b80_0
#define s_144aac1f0_33 s_1401c24f0_0

struct s_144aac1f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aac1f0_32) == 40, "");

struct s_140007b80_0;

int32_t sub_144aac1f0(struct s_144aac1f0_0 *a1);

#ifdef __cplusplus
}
#endif
