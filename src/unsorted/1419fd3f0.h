#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fd3f0_1 s_140adf960_34
#define s_1419fd3f0_32 s_140003c30_33
#define s_1419fd410_0 s_140b6a680_32

struct s_1419fd3f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fd3f0_2) == 24, "");
#define s_1419fd410_33 class_146632c30
#define s_1419fd410_32 class_14663d2d0

struct s_140adf960_34;
struct s_1419fd3f0_2;
struct s_140b6a680_32;

void sub_1419fd3f0(uint64_t a1, struct s_1419fd3f0_1 *a2, struct s_1419fd3f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1419fd410(struct s_1419fd410_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
