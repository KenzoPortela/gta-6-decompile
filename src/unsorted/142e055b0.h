#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e055b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e055b0_1) == 22, "");
#define s_142e055b0_0 class_14637e0e0

#define s_142e055b0_0 class_14637e0e0
struct class_14637e0e0;
struct s_142e055b0_1;

void sub_142e055b0(struct s_142e055b0_0 *a1, struct s_142e055b0_1 *a2);

#ifdef __cplusplus
}
#endif
