#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144514f70_1 s_140007b80_0
#define s_144514f70_32 s_140001440_32

struct s_144514f70_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144514f70_33) == 4256, "");

struct s_140007b80_0;

void sub_144514f70(uint8_t a1, struct s_144514f70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
