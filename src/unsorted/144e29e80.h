#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e29fd0_0 s_1405283a0_0
#define s_144e29fc0_0 s_1448b5f10_34
#define s_144e29e80_32 s_140196dd0_0
#define s_144e29f10_0 s_1402e1a80_40
#define s_144e29f30_32 s_1421267f0_33
#define s_144e29fb0_0 s_1401811e0_34
#define s_144e2a030_32 s_140001550_33
#define s_144e2a0a0_32 s_14001b020_1
#define s_1448b5f10_34 s_1400076c0_35

struct s_144e29f30_2 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e29f30_2) == 160, "");
#define s_144e2a030_1 class_14668b450

struct class_146354540;
struct class_14668b450;
struct class_14668bde0;
struct s_14002dec0_2;
struct s_1402e1a80_40;
struct s_144e29f30_2;
struct s_1401811e0_34;
struct s_1400076c0_35;
struct s_1405283a0_0;

extern const uint8_t g_14668b450[];

struct s_144e29f10_0 *sub_144e29f10(struct s_144e29f10_0 *a1);
void *class_146354540__vf1(struct class_146354540 *self);
void sub_144e29fb0(struct s_144e29fb0_0 *a1);
void *sub_144e29fc0(struct s_144e29fc0_0 *a1);
void sub_144e29fd0(struct s_144e29fd0_0 *a1);
uint64_t sub_144e2a030(void *a1, struct class_14668b450 *a2, void *a3);
int32_t class_14668b450__vf11(struct class_14668b450 *self, void *a2, struct s_14002dec0_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
