#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14464fb10_0 s_140cacd20_0
#define s_144650a10_0 s_140cacd20_0
#define s_14464fb10_33 s_141c8e620_32
#define s_144650a10_33 s_141c8e620_32
#define s_14464fb10_2 s_140006c10_32
#define s_14464fb10_32 s_140006c10_32
#define s_14464fb10_34 s_14193d200_32
#define s_144650a10_2 s_140006c10_32
#define s_144650a10_3 s_14464fb10_3
#define s_144650a10_32 s_14193d200_32
#define s_144651270_33 s_140001440_32

struct s_14464fb10_3 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14464fb10_3) == 52, "");
struct s_144651270_32 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144651270_32) == 72, "");

struct class_14655f2f0;
struct class_1466605f0;
struct s_140006c10_32;
struct s_14464fb10_3;
struct s_140006c10_32;
struct s_14464fb10_3;

void sub_14464fb10(struct class_1466605f0 *a1, void *a2, struct s_14464fb10_2 *a3, struct s_14464fb10_3 *a4, uint64_t a5);
void sub_144650a10(struct class_1466605f0 *a1, void *a2, struct s_144650a10_2 *a3, struct s_144650a10_3 *a4, uint64_t a5);
uint128_t sub_144651270(uint32_t a1, uint8_t a2, uint128_t a3, struct class_14655f2f0 *a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
