#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142080b40_0 s_1400016d0_33

struct s_142080b40_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142080b40_32) == 432, "");
struct s_142080b40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142080b40_34) == 24, "");
#define s_142080b40_33 class_1463e5de0
#define s_142080b40_2 class_146622850

struct s_1400016d0_33;
#define s_142080b40_2 class_146622850
struct class_146622850;

uint64_t sub_142080b40(struct s_142080b40_0 *a1, void *a2, struct s_142080b40_2 *a3);

#ifdef __cplusplus
}
#endif
