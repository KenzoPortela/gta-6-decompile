#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a2fed0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[48];
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2fed0_0) == 156, "");

struct s_145a2fed0_0;

struct s_145a2fed0_0 *sub_145a2fed0(struct s_145a2fed0_0 *a1);

#ifdef __cplusplus
}
#endif
