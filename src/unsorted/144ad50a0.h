#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ad50e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad50e0_0) == 84, "");

struct s_144ad50e0_0;

struct s_144ad50e0_0 *sub_144ad50a0(void);
void sub_144ad50d0(uint64_t a1, struct s_144ad50e0_0 *a2);
struct s_144ad50e0_0 *sub_144ad50e0(struct s_144ad50e0_0 *a1);

#ifdef __cplusplus
}
#endif
