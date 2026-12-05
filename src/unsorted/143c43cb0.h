#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c43cb0_32 s_141ad8510_0

struct s_143c43cb0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43cb0_1) == 24, "");

struct class_1466854c0;
struct s_143c43cb0_1;

void sub_143c43cb0(uint32_t a1, struct s_143c43cb0_1 *a2, uint32_t a3, struct class_1466854c0 *a4);

#ifdef __cplusplus
}
#endif
