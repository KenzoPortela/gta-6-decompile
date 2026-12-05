#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c98820_32 s_140001440_34
#define s_144c98820_33 s_140183fc0_32

struct s_144c98820_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98820_0) == 16, "");

struct s_144c98820_0;

void sub_144c98820(struct s_144c98820_0 *a1);

#ifdef __cplusplus
}
#endif
