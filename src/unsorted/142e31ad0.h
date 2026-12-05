#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e31c70_0 s_1400016d0_33
#define s_142e31ad0_32 s_140001440_34
#define s_142e31ad0_33 s_14000bb80_33
#define s_142e31ad0_34 s_140c3de90_0
#define s_142e31ad0_35 s_140001440_34
#define s_142e31c70_33 s_14025d7f0_35
#define s_142e31c70_35 s_140003ab0_36
#define s_142e31c70_36 s_140003ab0_36

struct s_142e31c70_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[452];
    uint16_t f0x298_16;
    uint8_t _pad_0x29a[206];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e31c70_34) == 876, "");
#define s_142e31c70_32 class_1463e5de0
#define s_142e31c70_37 class_146628a10

struct s_1400016d0_33;

void sub_142e31ad0(void);
uint128_t sub_142e31c70(struct s_142e31c70_0 *a1);

#ifdef __cplusplus
}
#endif
