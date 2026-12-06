#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145265e40_32 s_14016e410_2
#define s_145265e40_33 s_1400189b0_35

struct s_145265e20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145265e20_0) == 24, "");
struct s_145265e40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145265e40_0) == 112, "");

struct s_145265e20_0;
struct s_145265e40_0;

uint64_t sub_145265e20(struct s_145265e20_0 *a1, uint64_t a2);
__regs_t sub_145265e40(struct s_145265e40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
