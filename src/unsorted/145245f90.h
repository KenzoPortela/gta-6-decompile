#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145245f90_0 s_1436d65b0_0
#define s_145245f90_34 s_14007f130_32
#define s_145245f90_35 s_142a80e60_35

struct s_145245f90_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145245f90_1) == 186, "");
struct s_145245f90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[131];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145245f90_32) == 140, "");
#define s_145245f90_36 class_1464a6520
#define s_145245f90_33 class_146628a10
#define s_145245f90_37 class_146628a10

struct s_1436d65b0_0;
struct s_145245f90_1;

void sub_145245f90(struct s_145245f90_0 *a1, struct s_145245f90_1 *a2);

#ifdef __cplusplus
}
#endif
