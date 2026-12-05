#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412645b0_0 s_1402b9730_0
#define s_1412645b0_32 s_140705460_34
#define s_1412645b0_33 s_1407152d0_36
#define s_1412643b0_1 s_140186f10_32

struct s_1412643b0_34 {
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[190];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412643b0_34) == 232, "");
struct s_141264510_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264510_0) == 120, "");
#define s_1412643b0_32 class_146568df0
#define s_1412643b0_33 class_146568df0
#define s_1412643b0_0 class_146632570

#define s_1412643b0_0 class_146632570
struct class_146632570;
struct s_140186f10_32;
struct s_141264510_0;
struct s_1402b9730_0;

void sub_1412643b0(struct s_1412643b0_0 *a1, struct s_1412643b0_1 *a2);
void sub_141264510(struct s_141264510_0 *a1, void *a2);
void sub_1412645b0(struct s_1412645b0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
