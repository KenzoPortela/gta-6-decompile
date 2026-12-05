#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142137300_32 s_1402018a0_1

struct s_142137300_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142137300_0) == 24, "");

struct s_142137300_0;
#define s_144e4e3b0_3 class_14667eb80
struct class_14667eb80;

void sub_142137300(struct s_142137300_0 *a1, struct s_144e4e3b0_3 *a2);

#ifdef __cplusplus
}
#endif
