#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c26770_32 s_14023e510_32
#define s_144c25d10_37 s_1404cd4d0_32
#define s_144c25d10_36 s_140addd60_32
#define s_144c25b60_32 s_140014c60_34
#define s_144c25b60_34 s_14024a040_34
#define s_144c25bf0_32 s_140014c60_34
#define s_144c25bf0_34 s_14024a040_34
#define s_144c25d10_32 s_140004850_16
#define s_144c25d10_33 s_14000e2a0_40
#define s_144c25d10_34 s_14006e770_32
#define s_144c263a0_32 s_144c25d10_35
#define s_144c26690_32 s_144c25d10_35
#define s_144c26690_1 s_140257190_3

struct s_144c25b60_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c25b60_33) == 32, "");
struct s_144c25bf0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c25bf0_33) == 32, "");
struct s_144c25d10_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c25d10_35) == 76, "");
#define s_144c26770_0 class_146707380
#define s_144c25ce0_0 class_14670b010
#define s_144c25d10_0 class_14670b010
#define s_144c263a0_0 class_14670b010
#define s_144c26690_0 class_14670b010

struct class_14670b010;
struct s_140257190_3;

extern uint8_t g_14ab56408[];

float sub_144c26690(struct class_14670b010 *a1, struct s_144c26690_1 *a2, void *a3, void *a4);
void sub_144c26770(struct class_14670b010 *a1);

#ifdef __cplusplus
}
#endif
