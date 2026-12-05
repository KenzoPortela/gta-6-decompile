#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b58600_0 s_1405e53a0_0
#define s_141b58b00_0 s_1405e53a0_0
#define s_141b58d60_0 s_1405e53a0_0
#define s_141b590d0_0 s_1405e53a0_0
#define s_141b593a0_0 s_1405e53a0_0
#define s_141b58b00_32 s_1416ea180_36
#define s_141b58600_32 s_140948260_0
#define s_141b58a90_32 s_14001a900_38
#define s_141b58b00_33 s_140038110_0
#define s_141b58bf0_32 s_1401338a0_32
#define s_141b58ef0_1 s_14080e220_1
#define s_141b58ef0_32 s_140001550_32
#define s_141b58ef0_33 s_140003a10_33
#define s_141b58ef0_34 s_14000bb80_33
#define s_141b58ef0_35 s_140003730_35
#define s_141b58ef0_36 s_14000bb80_33
#define s_141b593a0_32 s_140001550_32
#define s_141b598c0_0 s_141b593a0_34
#define s_141b593a0_35 s_140003a10_33
#define s_141b598c0_2 s_140096f50_198
#define s_141b598c0_32 s_140054f30_32
#define s_141b598c0_33 s_140257580_34
#define s_141b598c0_34 s_140096f50_41
#define s_141b598c0_35 s_140051d40_34
#define s_141b598c0_37 s_1400668b0_32

struct s_141b58600_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b58600_33) == 104936, "");
struct s_141b58bf0_0 {
    uint8_t _pad_0x0[7628];
    union { uint32_t f0x1dcc_32; float f0x1dcc_f32; };
    uint8_t _pad_0x1dd0[17302];
    uint8_t f0x6166_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b58bf0_0) == 24935, "");
struct s_141b58ef0_0 {
    uint8_t _pad_0x0[7628];
    union { uint32_t f0x1dcc_32; float f0x1dcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b58ef0_0) == 7632, "");
struct s_141b590d0_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b590d0_32) == 24, "");
struct s_141b593a0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b593a0_33) == 208, "");
struct s_141b593a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[104];
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b593a0_34) == 408, "");
struct s_141b598c0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b598c0_36) == 72, "");

struct class_1466630b0;
struct s_1405e53a0_0;
struct s_1405e53a0_0;
struct s_141b58bf0_0;
struct s_1405e53a0_0;
struct s_141b58ef0_0;
struct s_1405e53a0_0;
struct s_1405e53a0_0;
struct s_141b593a0_34;
struct s_140096f50_198;

extern const uint8_t g_14652e5e0[];

void sub_141b58600(struct s_141b58600_0 *a1, uint8_t a2);
int8_t sub_141b58a90(uint64_t a1, void *a2, uint16_t a3);
int8_t sub_141b58af0(void *a1);
void sub_141b58b00(struct s_141b58b00_0 *a1);
void sub_141b58bf0(struct s_141b58bf0_0 *a1);
void sub_141b58d60(struct s_141b58d60_0 *a1);
void sub_141b58ef0(struct s_141b58ef0_0 *a1, struct class_1466630b0 *a2, uint32_t a3);
float sub_141b590d0(struct s_141b590d0_0 *a1);
void sub_141b593a0(struct s_141b593a0_0 *a1);
void sub_141b598c0(struct s_141b598c0_0 *a1, uint32_t a2, struct s_141b598c0_2 *a3);

#ifdef __cplusplus
}
#endif
