#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e9b70_0 s_1405e53a0_0
#define s_1416e9e00_0 s_1405e53a0_0
#define s_1416ea180_0 s_1405e53a0_0
#define s_1416eaa20_0 s_1405e53a0_0
#define s_1416eaad0_0 s_1405e53a0_0
#define s_1416eabb0_0 s_1405e53a0_0
#define s_1416e9df0_0 s_14113da50_34
#define s_1416ea180_35 s_14113da50_34
#define s_1416e9b70_32 s_14000b5b0_33
#define s_1416e9b70_33 s_140032130_34
#define s_1416e9f00_32 s_140001440_34
#define s_1416ea0b0_0 s_14001c6c0_32
#define s_1416ea0f0_1 s_140932e30_0
#define s_1416ea180_33 s_140002320_36
#define s_1416ea180_34 s_14050c850_32
#define s_1416eaa20_32 s_14000b5b0_33
#define s_1416eaad0_32 s_140040120_33
#define s_1416eaad0_33 s_140073030_34
#define s_14142e680_0 s_1405e53a0_0

struct s_1416ea0f0_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[112];
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[100];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[4];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea0f0_0) == 456, "");
struct s_1416ea180_2 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[268];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea180_2) == 369, "");
struct s_1416ea180_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[195];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea180_32) == 228, "");
struct s_1416ea180_36 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[4];
    uint32_t f0x2b60_32;
    uint8_t _pad_0x2b64[33144];
    uint32_t f0xacdc_32;
    uint8_t _pad_0xace0[1240];
    uint32_t f0xb1b8_32;
    uint8_t _pad_0xb1bc[56];
    uint32_t f0xb1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea180_36) == 45560, "");
struct s_1416ea180_37 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea180_37) == 324, "");
struct s_1416ea180_38 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32932];
    uint32_t f0xac00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea180_38) == 44036, "");
struct s_1416eaad0_3 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[292];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaad0_3) == 444, "");

struct s_1405e53a0_0;
struct s_1405e53a0_0;
struct s_14113da50_34;
struct s_1405e53a0_0;
struct s_14001c6c0_32;
struct s_1416ea0f0_0;
struct s_140932e30_0;
struct s_1405e53a0_0;
struct s_1416ea180_2;
struct s_1405e53a0_0;
struct s_1405e53a0_0;
struct s_1416eaad0_3;
struct s_1405e53a0_0;

extern uint32_t g_149e44648;
extern uint32_t g_149e44654;
extern uint32_t g_149e44658;

void sub_1416e9b70(struct s_1416e9b70_0 *a1);
int8_t sub_1416e9df0(struct s_1416e9df0_0 *a1);
int32_t sub_1416e9e00(struct s_1416e9e00_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7);
int32_t sub_1416e9f00(struct s_14142e680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8);
int8_t sub_1416ea0b0(struct s_1416ea0b0_0 *a1);
uint128_t sub_1416ea0f0(struct s_1416ea0f0_0 *a1, struct s_1416ea0f0_1 *a2, uint8_t a3);
float sub_1416ea180(struct s_1416ea180_0 *a1, void *a2, struct s_1416ea180_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10);
void sub_1416eaa20(struct s_1416eaa20_0 *a1);
int8_t sub_1416eaad0(struct s_1416eaad0_0 *a1, uint32_t a2, uint32_t a3, struct s_1416eaad0_3 *a4);
void *sub_1416eabb0(struct s_1416eabb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
