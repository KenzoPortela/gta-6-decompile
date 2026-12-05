#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a29c60_0 s_144a29c30_0
#define s_144a29d70_0 s_144a29c30_0
#define s_144a29f70_0 s_144a29c30_0
#define s_144a29c60_32 s_144a29c30_32
#define s_144a29d70_32 s_144a29c30_32
#define s_144a29f70_32 s_144a29c30_32
#define s_144a29c60_33 s_140001440_34
#define s_144a29c60_34 s_140001440_32
#define s_144a29c60_35 s_140007210_32
#define s_144a29d70_33 s_140001440_34

struct s_144a29c30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t _pad_0x38[72];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a29c30_0) == 160, "");
struct s_144a29c30_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a29c30_32) == 77, "");

struct s_144a29c30_0;
struct s_144a29c30_0;
struct s_144a29c30_0;
struct s_144a29c30_0;

extern const uint8_t g_1466c85b0[];

void sub_144a29c30(struct s_144a29c30_0 *a1, uint64_t a2);
int8_t sub_144a29c60(struct s_144a29c60_0 *a1);
void sub_144a29d70(struct s_144a29d70_0 *a1, void *a2, void *a3);
uint64_t sub_144a29f70(struct s_144a29f70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
