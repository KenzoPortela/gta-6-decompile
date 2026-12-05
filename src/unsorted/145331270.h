#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145331270_0 s_1405f0bc0_0
#define s_145331270_32 s_14021f5d0_32
#define s_145331270_34 s_140055ab0_0
#define s_1453317a0_32 s_140050480_35

struct s_145331270_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145331270_33) == 32, "");
#define s_145331270_2 class_1463e5de0

struct class_1463e2020;
struct s_1405f0bc0_0;
#define s_145331270_2 class_1463e5de0
struct class_1463e5de0;

void sub_145331270(struct s_145331270_0 *a1, int32_t a2, struct s_145331270_2 *a3, uint32_t a4);
int32_t sub_1453317a0(void *a1);

#ifdef __cplusplus
}
#endif
