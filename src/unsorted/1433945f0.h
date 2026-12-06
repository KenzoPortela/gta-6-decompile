#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433945f0_0 s_1400016d0_33
#define s_1433947c0_16 s_140070be0_32
#define s_1433947c0_32 s_140070be0_32
#define s_1433945f0_32 s_140052c00_37
#define s_1433945f0_33 s_140014c20_0
#define s_1433945f0_34 s_14001b020_1

struct s_1433947c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433947c0_0) == 52, "");
#define s_1433945f0_35 class_1463e5de0

struct s_1400016d0_33;
struct s_1433947c0_0;

extern const uint8_t g_146170140[];

void sub_1433945f0(struct s_1433945f0_0 *a1, uint8_t a2);
void sub_1433947c0(struct s_1433947c0_0 *a1);

#ifdef __cplusplus
}
#endif
