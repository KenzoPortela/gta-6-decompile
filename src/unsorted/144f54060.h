#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f54060_37 s_140349380_0
#define s_144f54060_40 s_140349380_0
#define s_144f54060_34 s_140003c30_33
#define s_144f54060_36 s_14005d3e0_0
#define s_144f54060_38 s_140006c10_32
#define s_144f54060_39 s_140761840_46
#define s_144f54060_41 s_140006c10_32
#define s_144f54060_42 s_140006c10_32

struct s_144f54060_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[193];
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54060_32) == 210, "");
struct s_144f54060_33 {
    uint8_t _pad_0x0[1316];
    union { uint32_t f0x524_32; float f0x524_f32; };
    uint8_t _pad_0x528[328];
    uint16_t f0x670_16;
    uint16_t f0x672_16;
    uint16_t f0x674_16;
    uint16_t f0x676_16;
    uint16_t f0x678_16;
    uint16_t f0x67a_16;
    uint8_t _pad_0x67c[4];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54060_33) == 1672, "");
struct s_144f54060_35 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[25920];
    uint8_t f0x6550_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54060_35) == 25937, "");

struct class_1465261c0;

extern const uint8_t g_14615ae90[];

int32_t sub_144f54060(struct class_1465261c0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
