#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144984fb0_32 s_140001440_34
#define s_144984fb0_33 s_141258130_33

struct s_144984fb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[37];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144984fb0_0) == 50, "");

struct s_144984fb0_0;

void sub_144984fb0(struct s_144984fb0_0 *a1);

#ifdef __cplusplus
}
#endif
