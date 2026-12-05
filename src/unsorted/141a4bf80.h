#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4bfb0_0 s_1400016d0_33
#define s_141a4bfb0_39 s_1401eb240_34
#define s_141a4bfb0_35 s_1404dd080_0
#define s_141a4bfb0_32 s_140001550_32
#define s_141a4bfb0_34 s_1405196a0_34
#define s_141a4bfb0_36 s_140096f50_45
#define s_141a4bfb0_37 s_140096f50_45
#define s_141a4bfb0_38 s_140003a10_33
#define s_141a4bfb0_41 s_140003a10_33
#define s_141a4bfb0_42 s_140003fc0_33
#define s_141a4bfb0_43 s_140003a10_33
#define s_141a4c5f0_32 s_14002dec0_2
#define s_141a4c620_32 s_1400095e0_35

struct s_141a4bf80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6316];
    uint8_t f0x18bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4bf80_0) == 6333, "");
#define s_141a4bfb0_33 class_146393b60
#define s_141a4bfb0_40 class_146396a60
#define s_141a4bfb0_44 class_146396a60
#define s_141a4bfb0_45 class_146396a60

struct s_141a4bf80_0;
struct s_1400016d0_33;
#define s_144fd5ee0_0 class_146393b60
struct class_146393b60;

void sub_141a4bf80(struct s_141a4bf80_0 *a1);
uint64_t sub_141a4bfb0(struct s_141a4bfb0_0 *a1, void *a2);
int8_t sub_141a4c5d0(struct s_144fd5ee0_0 *a1);
int8_t sub_141a4c5e0(uint32_t a1);
int8_t sub_141a4c5f0(uint32_t a1);
void *sub_141a4c620(uint32_t a1);
int32_t sub_141a4c650(uint32_t a1);

#ifdef __cplusplus
}
#endif
