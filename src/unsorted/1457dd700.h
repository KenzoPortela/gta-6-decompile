#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457dd700_32 s_1400016d0_33
#define s_1457dd700_34 s_1401a0a40_32
#define s_1457dd700_36 s_14187f410_36
#define s_1457dda80_0 s_140068c00_35
#define s_1457dda80_32 s_1400019e0_34

struct s_1457dd700_33 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457dd700_33) == 416, "");
struct s_1457dd700_35 {
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    uint8_t _pad_0x1c4[33];
    uint8_t f0x1e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457dd700_35) == 486, "");
#define s_1457dd700_1 class_146402ad0

struct class_146354700;
#define s_1457dd700_1 class_146402ad0
struct class_146402ad0;
struct s_140068c00_35;

void sub_1457dda80(struct s_1457dda80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
