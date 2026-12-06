#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f33360_1 s_1409a7360_0
#define s_142f33360_33 s_1400277e0_0
#define s_142f33360_35 s_1402af490_32
#define s_142f33360_36 s_1402af490_32
#define s_142f33360_37 s_140164480_33
#define s_142f33360_38 s_14057eb70_53
#define s_142f33360_39 s_1400065c0_32
#define s_142f33360_40 s_1402af490_32
#define s_142f33360_41 s_140050480_35
#define s_142f33360_42 s_14055ffb0_1
#define s_142f33360_43 s_140050480_35
#define s_142f33360_44 s_141ab48e0_32
#define s_142f341a0_32 s_140001440_34
#define s_142f341f0_16 s_140001440_34
#define s_142f342b0_0 s_1403097b0_32
#define s_142f342b0_2 s_140088f00_0
#define s_142f342b0_32 s_1400019e0_34
#define s_142f343d0_0 s_1409a4d50_34
#define s_142f34400_0 s_1400262f0_0
#define s_140a92b80_0 s_1400016d0_33

struct s_142f33360_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[12];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[12];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f33360_32) == 328, "");
struct s_142f33360_34 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f33360_34) == 52, "");
struct s_142f34250_0 {
    uint8_t _pad_0x0[2213];
    uint8_t f0x8a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f34250_0) == 2214, "");
#define s_142f33360_0 class_146399a48

struct class_146399a48;
struct s_1400016d0_33;
struct s_1409a7360_0;
struct s_140001440_34;
struct s_142f34250_0;
struct s_1403097b0_32;
struct s_140088f00_0;
struct s_1409a4d50_34;
struct s_1400262f0_0;

extern uint8_t g_147efbf2c;

void sub_142f341a0(void *a1);
struct s_142f341f0_16 *sub_142f341f0(void *a1);
uint64_t sub_142f34250(struct s_142f34250_0 *a1);
void sub_142f342b0(struct s_142f342b0_0 *a1, struct s_140a92b80_0 *a2, struct s_142f342b0_2 *a3);
void sub_142f343d0(struct s_142f343d0_0 *a1, uint8_t a2);
void sub_142f34400(struct s_142f34400_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
