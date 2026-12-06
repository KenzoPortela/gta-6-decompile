#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c22d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c22d0_0) == 96, "");

struct s_1431c22d0_0;

struct s_1431c22d0_0 *sub_1431c2290(void);
void sub_1431c22c0(uint64_t a1, struct s_1431c22d0_0 *a2);
struct s_1431c22d0_0 *sub_1431c22d0(struct s_1431c22d0_0 *a1);

#ifdef __cplusplus
}
#endif
