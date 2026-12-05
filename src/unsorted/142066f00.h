#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142066f00_33 s_14001b020_1
#define s_142066f00_34 s_14001b020_1

struct s_142066f00_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142066f00_0) == 1096, "");
struct s_142066f00_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142066f00_32) == 56, "");
#define s_142066f00_1 class_14650f780

struct class_14651c9a0;
#define s_142066f00_1 class_14650f780
struct class_14650f780;

void sub_142066f00(struct class_14651c9a0 *a1, struct s_142066f00_1 *a2);

#ifdef __cplusplus
}
#endif
