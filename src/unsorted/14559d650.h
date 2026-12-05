#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559d650_33 s_1400668b0_32
#define s_144ea42c0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_14559d650_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559d650_1) == 224, "");
struct s_14559d650_32 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559d650_32) == 1776, "");

struct s_140015390_0;
struct s_14559d650_1;

__regs_t sub_14559d650(struct s_144ea42c0_0 *a1, struct s_14559d650_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
