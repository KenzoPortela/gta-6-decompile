#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c32ca0_32 s_1400016d0_33
#define s_141c32ca0_33 s_140210970_34
#define s_141c32ca0_34 s_1400019e0_34
#define s_141c32ca0_35 s_140002320_36
#define s_141c32f70_32 s_14012e0f0_35
#define s_141c32f70_33 s_140001440_32
#define s_141c32f70_35 s_140003340_34

struct s_141c32f70_34 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c32f70_34) == 1624, "");
#define s_141c32ca0_0 class_146519000
#define s_141c32f70_0 class_146519000

struct class_146519000;

void sub_141c32ca0(struct class_146519000 *a1);
void sub_141c32f70(struct class_146519000 *a1);

#ifdef __cplusplus
}
#endif
