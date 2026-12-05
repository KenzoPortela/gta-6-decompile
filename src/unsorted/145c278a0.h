#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c278a0_32 s_1400016d0_33
#define s_145c27940_1 s_1400016d0_33
#define s_145c27b30_1 s_1400016d0_33
#define s_145c27940_32 s_1402f0ce0_33
#define s_145c27b30_33 s_140001440_32
#define s_145c27b30_34 s_1400bdef0_34
#define s_145c27b30_36 s_144a0e6f0_39
#define s_145c27b30_40 s_14007bb30_1
#define s_145c27f50_0 s_140003340_34

struct s_145c27b30_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27b30_32) == 136, "");
struct s_145c27b30_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2396];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27b30_35) == 2616, "");
struct s_145c27b30_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[440];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint8_t f0x258_8;
    uint8_t _pad_0x259[11];
    uint8_t f0x264_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27b30_37) == 613, "");
struct s_145c27b30_38 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[488];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27b30_38) == 644, "");
struct s_145c27b30_39 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[634];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27b30_39) == 644, "");
struct s_145c27f50_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c27f50_16) == 108, "");
#define s_145c27940_0 class_1466b3080
#define s_145c27b30_0 class_1466b3080

struct class_1466b3080;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003340_34;
struct s_145c27f50_16;

extern uint32_t g_14a01e298;
extern uint32_t g_14a01e29c;

int32_t sub_145c27940(struct class_1466b3080 *a1, struct s_145c27940_1 *a2);
float sub_145c27b30(struct class_1466b3080 *a1, struct s_145c27b30_1 *a2);
struct s_145c27f50_16 *sub_145c27f50(struct s_145c27f50_0 *a1);

#ifdef __cplusplus
}
#endif
