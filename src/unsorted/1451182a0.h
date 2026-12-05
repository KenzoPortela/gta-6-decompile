#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451182a0_0 s_1404b04a0_34
#define s_145118510_0 s_1404b04a0_34
#define s_145118460_0 s_1404b1080_32
#define s_145118510_32 s_1404b1080_32
#define s_1451182a0_32 s_1400ca9a0_35
#define s_1451182a0_33 s_140001440_32
#define s_145118490_0 s_140003ab0_36
#define s_145118490_32 s_14016c440_37

struct s_1451182a0_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[11];
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451182a0_34) == 24, "");
struct s_145118490_33 {
    uint8_t _pad_0x0[1716];
    union { uint32_t f0x6b4_32; float f0x6b4_f32; };
    uint8_t f0x6b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118490_33) == 1721, "");

struct s_1404b04a0_34;
struct s_1404b1080_32;
struct s_140003ab0_36;
struct s_1404b04a0_34;

int8_t sub_1451182a0(struct s_1451182a0_0 *a1, uint8_t a2);
void sub_145118460(struct s_145118460_0 *a1);
float sub_145118490(struct s_145118490_0 *a1, uint8_t a2, void *a3, void *a4);
void *sub_145118510(struct s_145118510_0 *a1);

#ifdef __cplusplus
}
#endif
