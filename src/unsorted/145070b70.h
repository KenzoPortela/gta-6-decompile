#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145070b70_2 s_1401acbb0_0
#define s_145070b70_33 s_1401acbb0_33
#define s_145070b70_36 s_1400189b0_35

struct s_145070b70_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145070b70_34) == 160, "");
struct s_145070b70_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145070b70_35) == 32, "");
#define s_145070b70_32 class_14655f2f0
#define s_145070b70_0 class_146563490

#define s_145070b70_0 class_146563490
struct class_146563490;
struct s_1401acbb0_0;

int8_t sub_145070b70(struct s_145070b70_0 *a1, float a2, struct s_145070b70_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
