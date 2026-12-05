#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14585e130_33 s_14023e510_32
#define s_14585dfe0_33 s_143153fd0_33
#define s_14585dfe0_32 s_143153fd0_32
#define s_14585e130_1 s_144c60670_1
#define s_14585e130_32 s_14024bbb0_34

struct s_14585dfe0_1 {
    uint8_t _pad_0x0[2050];
    uint8_t f0x802_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14585dfe0_1) == 2051, "");
#define s_14585dfe0_0 class_146707380
#define s_14585e130_0 class_146707380

struct class_146712de0;
struct s_14585dfe0_1;
#define s_14585e130_0 class_146707380
struct class_146707380;
struct s_144c60670_1;

uint64_t sub_14585dfe0(struct class_146712de0 *a1, struct s_14585dfe0_1 *a2);
uint64_t sub_14585e130(struct s_14585e130_0 *a1, struct s_14585e130_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
