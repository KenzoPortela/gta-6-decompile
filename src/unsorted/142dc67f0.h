#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc67f0_32 s_140395ba0_33

struct s_142dc6880_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6880_32) == 1096, "");
struct s_142dc6880_33 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6880_33) == 1784, "");
#define s_142dc67f0_0 class_1463786a0

#define s_142dc67f0_0 class_1463786a0
struct class_1463786a0;

int32_t sub_142dc67f0(struct s_142dc67f0_0 *a1, uint32_t a2, float a3, uint8_t a4);
int32_t sub_142dc6880(void *a1);

#ifdef __cplusplus
}
#endif
