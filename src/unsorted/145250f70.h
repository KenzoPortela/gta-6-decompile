#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145251120_2 s_145251030_2
#define s_145251030_32 s_1400095e0_32
#define s_145251120_32 s_145251030_32
#define s_145251120_33 s_140001140_32
#define s_145251120_34 s_140001140_32
#define s_145251280_0 s_140004ce0_1

struct s_145251030_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145251030_2) == 44, "");
#define s_145251010_0 class_14667eb80
#define s_145251120_0 class_14667eb80
#define s_145250f70_0 class_14667eea0
#define s_145250f70_1 class_14668b450
#define s_145251030_1 class_14668b450
#define s_145251120_1 class_14668b450

struct class_14667eb80;
struct class_14668b450;
struct s_140087e90_16;
#define s_145250f70_0 class_14667eea0
struct class_14667eea0;
#define s_145250f70_1 class_14668b450
struct class_14668b450;
#define s_145251010_0 class_14667eb80
struct class_14667eb80;
#define s_145251030_1 class_14668b450
struct class_14668b450;
struct s_145251030_2;
#define s_145251120_1 class_14668b450
struct class_14668b450;
struct s_145251030_2;
struct s_140004ce0_1;

uint64_t sub_145250f70(struct s_145250f70_0 *a1, struct s_145250f70_1 *a2, void *a3, uint64_t a4);
uint64_t sub_145251010(struct s_145251010_0 *a1, struct s_145251030_1 *a2, struct s_145251030_2 *a3);
uint64_t class_14667eb80__vf45(struct class_14667eb80 *self, struct s_145251030_1 *a2, struct s_145251030_2 *a3);
uint64_t sub_145251120(struct class_14667eb80 *a1, struct s_145251120_1 *a2, struct s_145251120_2 *a3, void *a4);
struct s_140087e90_16 *class_14668b450__vf1(struct class_14668b450 *self, uint128_t a2);
int8_t sub_145251280(struct s_145251280_0 *a1);

#ifdef __cplusplus
}
#endif
