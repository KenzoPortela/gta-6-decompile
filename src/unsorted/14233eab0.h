#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14233eb70_0 s_14233eae0_0

struct s_14233eae0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[275];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t f0x174_8;
    uint8_t f0x175_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233eae0_0) == 374, "");
#define s_14233eae0_32 class_1461a2c90

struct class_1461b65a0;

void sub_14233eae0(struct class_1461b65a0 *a1);
uint64_t sub_14233eb70(struct class_1461b65a0 *a1);

#ifdef __cplusplus
}
#endif
