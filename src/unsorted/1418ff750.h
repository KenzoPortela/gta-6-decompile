#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ffbd0_0 s_1401a0620_0

struct s_1418ff9d0_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[58];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ff9d0_32) == 112, "");
struct s_1418ff9f0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ff9f0_0) == 312, "");
#define s_1418ff750_32 class_146707380

struct class_1466ff390;
struct class_14670d8b0;
struct s_1418ff9f0_0;
struct s_1401a0620_0;

__regs_t class_1466ff390__vf55(struct class_1466ff390 *self);
void sub_1418ff9f0(struct s_1418ff9f0_0 *a1, uint64_t a2, float a3);
void sub_1418ffbd0(struct s_1418ffbd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
