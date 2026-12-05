#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3e160_1 s_140adf960_34
#define s_141b3e1a0_32 s_1400065c0_32

struct s_141b3e160_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3e160_2) == 24, "");
struct s_141b3e160_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3e160_32) == 144, "");
struct s_141b3e160_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3e160_33) == 84, "");
struct s_141b3e1a0_0 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3e1a0_0) == 776, "");
#define s_141b3e1a0_1 class_14663d2d0

struct s_140adf960_34;
struct s_141b3e160_2;
struct s_141b3e1a0_0;
#define s_141b3e1a0_1 class_14663d2d0
struct class_14663d2d0;
struct s_141c80ec0_0;

void sub_141b3e160(uint64_t a1, struct s_141b3e160_1 *a2, struct s_141b3e160_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141b3e1a0(struct s_141b3e1a0_0 *a1, struct s_141b3e1a0_1 *a2, struct s_141c80ec0_0 *a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
