#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f01450_0 s_1402112f0_0

struct s_142cf91c0_32 {
    uint8_t _pad_0x0[3904];
    uint32_t f0xf40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf91c0_32) == 3908, "");

struct s_1402112f0_0;

uint64_t sub_142cf91c0(struct s_144f01450_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
