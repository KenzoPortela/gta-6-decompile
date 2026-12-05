#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a625c0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[19];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a625c0_0) == 169, "");

struct s_144a625c0_0;

int32_t sub_144a625c0(struct s_144a625c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
