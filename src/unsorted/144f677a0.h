#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f677a0_0 s_142e7ac60_0
#define s_144f678f0_0 s_142e7ac60_0
#define s_144f67870_33 s_1401d85a0_41
#define s_144f67870_34 s_140051aa0_32
#define s_144f679f0_0 s_1405fa040_0
#define s_144f67a50_33 s_140003730_35
#define s_144f67a50_34 s_140051aa0_32

struct s_144f67870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f67870_32) == 24, "");
struct s_144f67a50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f67a50_32) == 26, "");
#define s_144f677a0_32 class_14638d530
#define s_144f678f0_1 class_14638d530
#define s_144f67b10_32 class_146628a10

struct class_14638d530;
struct class_14651d140;
struct s_142e7ac60_0;
struct s_142e7ac60_0;
#define s_144f678f0_1 class_14638d530
struct class_14638d530;
struct s_1405fa040_0;

extern const uint8_t g_14638d530[];

void sub_144f677a0(struct s_144f677a0_0 *a1);
void class_14638d530__vf6(struct class_14638d530 *self);
void sub_144f678f0(struct s_144f678f0_0 *a1, struct s_144f678f0_1 *a2, int32_t a3);
void sub_144f679f0(struct s_144f679f0_0 *a1, uint16_t a2);
int32_t sub_144f67a40(void *a1, void *a2);
void class_14638d530__vf5(struct class_14638d530 *self);

#ifdef __cplusplus
}
#endif
