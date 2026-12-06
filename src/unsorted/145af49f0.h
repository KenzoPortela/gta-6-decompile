#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145af4b70_33 s_14025e3c0_34
#define s_145af4b70_32 s_144d84f60_37
#define s_145af4b70_34 s_140001830_35
#define s_145af4b70_35 s_1400715f0_33
#define s_145af4b70_36 s_140150db0_32
#define s_145af4b70_37 s_1401180c0_34

struct s_145af4a80_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af4a80_0) == 208, "");
struct s_145af4b70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[26];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af4b70_0) == 216, "");
#define s_145af4ac0_32 class_14663e700
#define s_145af49f0_0 class_146736300
#define s_145af49f0_1 class_1467365b0

#define s_1407d50f0_0 class_146568df0
struct class_146568df0;
#define s_145af49f0_0 class_146736300
struct class_146736300;
#define s_145af49f0_1 class_1467365b0
struct class_1467365b0;
struct s_145af4a80_0;
struct s_145af4b70_0;
#define s_145af4db0_0 class_1467365b0
struct class_1467365b0;

void sub_145af49f0(struct s_145af49f0_0 *a1, struct s_145af49f0_1 *a2);
void sub_145af4a70(struct s_145af4b70_0 *a1);
void sub_145af4a80(struct s_145af4a80_0 *a1, struct s_1407d50f0_0 *a2);
void sub_145af4ac0(void *a1);
void sub_145af4b70(struct s_145af4b70_0 *a1);
uint64_t sub_145af4da0(struct s_145af4db0_0 *a1);

#ifdef __cplusplus
}
#endif
