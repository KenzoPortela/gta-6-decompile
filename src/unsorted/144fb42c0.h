#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb42c0_1 s_140252dd0_1
#define s_144fb42c0_32 s_140252dd0_32
#define s_144fb42c0_34 s_140005030_32

struct s_144fb42c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb42c0_33) == 24, "");

struct s_140252dd0_1;

void *sub_144fb42c0(void *a1, struct s_144fb42c0_1 *a2);

#ifdef __cplusplus
}
#endif
