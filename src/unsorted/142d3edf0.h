#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3edf0_0 s_14050b590_0
#define s_142d3edf0_33 s_142d3e7c0_32
#define s_142d3edf0_34 s_142d3e7c0_32
#define s_142d3edf0_35 s_142d3e7c0_32
#define s_142d3edf0_36 s_142d3e7c0_32

struct s_142d3edf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3edf0_32) == 24, "");

struct s_14050b590_0;

void sub_142d3edf0(struct s_142d3edf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
