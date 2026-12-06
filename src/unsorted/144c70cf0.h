#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c70cf0_33 s_1401b6250_0
#define s_144c70d90_33 s_1401b6250_0
#define s_144c70fb0_0 s_144c70e10_32
#define s_144c70e10_33 s_1404eb0f0_0
#define s_144c70e10_34 s_14000bb80_33
#define s_144c70e10_35 s_14000bb80_33
#define s_144c70e10_36 s_1400535c0_34
#define s_144c70fb0_32 s_1401b6250_0
#define s_144c713f0_1 s_140888a90_0
#define s_144c71510_3 s_140005a50_0

struct s_144c70cf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70cf0_32) == 16, "");
struct s_144c70d90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70d90_32) == 16, "");
struct s_144c70e10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[280];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70e10_32) == 300, "");
struct s_144c70fb0_1 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[4];
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70fb0_1) == 214, "");
struct s_144c70fb0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[12];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[12];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70fb0_2) == 350, "");
struct s_144c70fb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[36];
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c70fb0_33) == 214, "");
struct s_144c71510_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c71510_1) == 28, "");
#define s_144c70e10_0 class_146704250

struct class_146704250;
struct s_144c70e10_32;
struct s_144c70fb0_1;
struct s_144c70fb0_2;
struct s_140888a90_0;
struct s_144c71510_1;
struct s_140005a50_0;

extern uint64_t g_14ab41f28;

uint64_t sub_144c70e10(struct class_146704250 *a1, uint128_t a2);
void sub_144c70fb0(struct s_144c70fb0_0 *a1, struct s_144c70fb0_1 *a2, struct s_144c70fb0_2 *a3, uint128_t a4);
int8_t sub_144c713d0(int32_t a1, struct s_144c71510_1 *a2, uint128_t a3, struct s_144c71510_3 *a4);
int8_t sub_144c713e0(int32_t a1, struct s_144c713f0_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_144c713f0(int32_t a1, struct s_144c713f0_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_144c71510(int32_t a1, struct s_144c71510_1 *a2, uint128_t a3, struct s_144c71510_3 *a4);

#ifdef __cplusplus
}
#endif
