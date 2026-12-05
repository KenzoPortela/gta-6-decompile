#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414064a0_1 s_1400016d0_33
#define s_1414064a0_34 s_1400016d0_33
#define s_141406780_0 s_1400016d0_33
#define s_1414064a0_33 s_14002fc40_0
#define s_1414064a0_32 s_1401a0eb0_33
#define s_141406730_1 s_14007c4d0_32
#define s_141406730_34 s_140612660_35
#define s_141406780_32 s_140082570_33

struct s_141406730_32 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406730_32) == 3800, "");
struct s_141406730_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406730_33) == 80, "");
#define s_1414064a0_0 class_146537e10

#define s_1414064a0_0 class_146537e10
struct class_146537e10;
struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_1400016d0_33;

void sub_1414064a0(struct s_1414064a0_0 *a1, struct s_1414064a0_1 *a2, uint128_t a3, uint64_t a4);
void sub_1414066e0(void *a1, uint128_t a2);
void sub_141406730(uint32_t a1, struct s_141406730_1 *a2);
void sub_141406780(struct s_141406780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
