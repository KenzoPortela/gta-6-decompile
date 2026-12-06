#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416361c0_32 s_14001b020_1
#define s_1416361c0_33 s_140b0a890_39
#define s_1416361c0_34 s_14001b020_1

struct s_1416361c0_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416361c0_0) == 1096, "");

struct class_14651c9a0;

int32_t sub_1416361b0(uint64_t a1);
int32_t sub_1416361c0(struct class_14651c9a0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
