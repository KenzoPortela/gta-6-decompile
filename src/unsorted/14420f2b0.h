#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14420f2b0_0 {
    uint8_t _pad_0x0[2936];
    uint32_t f0xb78_32;
    uint32_t f0xb7c_32;
    uint8_t _pad_0xb80[7];
    uint8_t f0xb87_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f2b0_0) == 2952, "");

struct s_14420f2b0_0;
#define s_1453af8b0_1 class_1465ad8c0
struct class_1465ad8c0;

void sub_14420f2b0(struct s_14420f2b0_0 *a1, uint32_t a2, uint32_t a3, struct s_1453af8b0_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
