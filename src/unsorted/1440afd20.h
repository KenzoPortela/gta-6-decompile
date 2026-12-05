#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440afd20_32 s_1400b3230_40
#define s_1440afd90_0 s_142804e90_33
#define s_1440afdf0_1 s_1400095a0_32
#define s_1440afdf0_32 s_140b43950_36
#define s_1440afed0_34 s_140026960_0
#define s_1440afed0_35 s_1400019e0_34

struct s_1440afed0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440afed0_0) == 32, "");
struct s_1440afed0_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440afed0_32) == 64, "");
struct s_1440afed0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440afed0_33) == 16, "");
#define s_1440afd90_32 class_1462f97e0

struct s_142804e90_33;
struct s_1400095a0_32;
struct s_1440afed0_0;

extern uint8_t g_1499a7f80[];

int8_t sub_1440afd20(uint64_t a1, uint32_t a2);
void sub_1440afd90(struct s_1440afd90_0 *a1);
void sub_1440afdf0(void *a1, struct s_1440afdf0_1 *a2);
int32_t sub_1440afed0(struct s_1440afed0_0 *a1);

#ifdef __cplusplus
}
#endif
