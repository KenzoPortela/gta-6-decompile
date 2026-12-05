#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162c870_0 s_1402bc1e0_32
#define s_14162c4d0_33 s_140bd5d80_36
#define s_14162c4d0_34 s_140055dd0_32
#define s_14162c4d0_35 s_140adf960_34
#define s_14162c560_32 s_140185bc0_1
#define s_14162c560_33 s_140014c20_0
#define s_14162c870_32 s_140014c20_0
#define s_140d04910_0 s_1402bc1e0_32

struct s_14162c4d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c4d0_2) == 24, "");
struct s_14162c4d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c4d0_32) == 72, "");
#define s_14162c4d0_36 class_14663e700

struct s_1402bc1e0_32;
struct s_14162c4d0_2;
struct s_1402bc1e0_32;

void class_146748cd0__vf16(uint64_t a1, uint64_t a2, struct s_14162c4d0_2 *a3, uint64_t a4);
void sub_14162c560(struct s_140d04910_0 *a1, uint64_t a2, void *a3);
void *sub_14162c870(struct s_14162c870_0 *a1);

#ifdef __cplusplus
}
#endif
