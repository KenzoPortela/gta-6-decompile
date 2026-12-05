#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5e350_2 s_140af4620_36
#define s_144f5e350_32 s_1400095a0_32
#define s_144f5e4d0_1 s_1417857f0_32
#define s_144f5e4d0_33 s_1402a4170_0
#define s_144f5e530_32 s_14041e7b0_33

struct s_144f5e350_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e350_33) == 40, "");
struct s_144f5e350_34 {
    uint8_t _pad_0x0[622];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[157];
    uint8_t f0x30c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e350_34) == 781, "");
struct s_144f5e4d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e4d0_0) == 16, "");
#define s_144f5e4d0_32 class_146208640

struct class_146208640;
struct s_140af4620_36;
struct s_144f5e4d0_0;
struct s_1417857f0_32;

int32_t sub_144f5e350(void *a1, uint16_t a2, struct s_144f5e350_2 *a3);
struct s_144f5e4d0_0 *sub_144f5e4d0(struct s_144f5e4d0_0 *a1, struct s_144f5e4d0_1 *a2);
void *class_146208640__vf59(struct class_146208640 *self);

#ifdef __cplusplus
}
#endif
