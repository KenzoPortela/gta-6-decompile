#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478b0b0_32 s_1400668b0_32

struct s_14478b0b0_0 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b0b0_0) == 1776, "");
struct s_14478b0b0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14478b0b0_1) == 104, "");

struct s_14478b0b0_0;
struct s_14478b0b0_1;

__regs_t sub_14478b0b0(struct s_14478b0b0_0 *a1, struct s_14478b0b0_1 *a2);

#ifdef __cplusplus
}
#endif
