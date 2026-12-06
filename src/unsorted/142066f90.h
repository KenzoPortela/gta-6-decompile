#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142066f90_32 s_14001b020_1
#define s_142066f90_34 s_14001b020_1

struct s_142066f90_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142066f90_0) == 1096, "");
struct s_142066f90_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142066f90_33) == 328, "");

struct class_14651c9a0;
struct class_146545240;

int32_t sub_142066f90(struct class_14651c9a0 *a1, struct class_146545240 *a2);

#ifdef __cplusplus
}
#endif
