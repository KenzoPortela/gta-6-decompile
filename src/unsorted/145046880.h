#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145046880_1 s_140252ef0_32

struct s_1450468b0_0 {
    uint8_t _pad_0x0[568];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450468b0_0) == 584, "");
#define s_145046880_0 class_146334668

struct class_146334668;
struct s_140252ef0_32;
struct s_1450468b0_0;

uint64_t sub_1450468b0(struct s_1450468b0_0 *a1);

#ifdef __cplusplus
}
#endif
