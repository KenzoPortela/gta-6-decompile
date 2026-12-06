#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7a850_32 s_1400010f0_32
#define s_144c7a990_32 s_144c7a8b0_33

struct s_144c7a790_32 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7a790_32) == 73, "");
struct s_144c7a8b0_32 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7a8b0_32) == 308, "");
struct s_144c7a8b0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7a8b0_33) == 120, "");
#define s_144c7a8b0_0 class_146707380
#define s_144c7a990_0 class_146707380

struct class_146702df0;

uint64_t sub_144c7a850(struct class_146702df0 *a1);
uint64_t sub_144c7a8b0(struct class_146702df0 *a1);
void sub_144c7a990(struct class_146702df0 *a1);

#ifdef __cplusplus
}
#endif
