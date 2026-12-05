#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db7670_0 s_144cd75c0_0
#define s_144db7670_16 s_144cd75c0_32

struct s_144db7670_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db7670_32) == 16, "");

struct s_144cd75c0_0;

uint64_t sub_144db7670(struct s_144db7670_0 *a1);

#ifdef __cplusplus
}
#endif
