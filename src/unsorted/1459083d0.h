#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459083d0_32 s_1400016d0_33
#define s_1459083d0_1 s_1401e8e10_1
#define s_1459083d0_34 s_141aa8420_33
#define s_1459083d0_33 s_140003c30_33
#define s_1459083d0_35 s_1401f7500_130
#define s_1459083d0_37 s_1401004e0_35
#define s_1459083d0_38 s_140001440_34
#define s_1459083d0_39 s_14000b5b0_33

struct s_1459083d0_36 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459083d0_36) == 5704, "");
#define s_1459083d0_0 class_146522430

struct class_146522430;
struct s_1401e8e10_1;

int32_t sub_1459083d0(struct class_146522430 *a1, struct s_1459083d0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
