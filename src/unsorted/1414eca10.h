#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ecd40_32 s_1400854e0_0
#define s_1414ece80_0 s_140826660_1
#define s_1414ecf60_32 s_1408609c0_32
#define s_1414eca10_32 s_140001440_34
#define s_1414eca10_33 s_140001440_34
#define s_1414eca10_34 s_140003a10_33
#define s_1414ece70_0 s_140606b60_34
#define s_1414ecf60_0 s_14006bd80_33

struct s_1414eca10_0 {
    uint8_t _pad_0x0[4820];
    uint32_t f0x12d4_32;
    uint8_t _pad_0x12d8[64];
    uint64_t f0x1318_64;
    uint32_t f0x1320_32;
    uint32_t f0x1324_32;
    uint64_t f0x1328_64;
    uint32_t f0x1330_32;
    uint32_t f0x1334_32;
    uint8_t _pad_0x1338[32];
    uint8_t f0x1358_8;
    uint8_t f0x1359_8;
    uint8_t f0x135a_8;
    uint8_t f0x135b_8;
    uint8_t f0x135c_8;
    uint8_t f0x135d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eca10_0) == 4958, "");
struct s_1414ecd20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4000];
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[400];
    uint32_t f0x1140_32;
    uint32_t f0x1144_32;
    uint64_t f0x1148_64;
    uint32_t f0x1150_32;
    uint32_t f0x1154_32;
    uint64_t f0x1158_64;
    uint8_t _pad_0x1160[128];
    uint8_t f0x11e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ecd20_0) == 4577, "");
struct s_1414ecd40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4000];
            uint64_t f0xfa8_64;
            uint8_t _pad_0xfb0[400];
            uint32_t f0x1140_32;
            uint32_t f0x1144_32;
            uint64_t f0x1148_64;
            uint32_t f0x1150_32;
            uint32_t f0x1154_32;
            uint64_t f0x1158_64;
            uint8_t _pad_0x1160[116];
            uint8_t f0x11d4_8;
            uint8_t _pad_0x11d5[3];
            uint8_t f0x11d8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ecd40_0) == 4569, "");
struct s_1414ecfd0_0 {
    uint8_t _pad_0x0[4820];
    uint32_t f0x12d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ecfd0_0) == 4824, "");

struct s_1414eca10_0;
struct s_1414ecd20_0;
struct s_1414ecd40_0;
struct s_140606b60_34;
struct s_140826660_1;
struct s_14006bd80_33;
struct s_1414ecfd0_0;

int8_t sub_1414eca10(struct s_1414eca10_0 *a1, uint8_t a2);
void sub_1414ecd20(struct s_1414ecd20_0 *a1, uint8_t a2);
void sub_1414ecd40(struct s_1414ecd40_0 *a1, uint8_t a2);
void sub_1414ece70(struct s_1414ece70_0 *a1);
uint128_t sub_1414ece80(struct s_1414ece80_0 *a1, uint8_t a2);
void sub_1414ecf60(struct s_1414ecf60_0 *a1, void *a2);
void sub_1414ecfd0(struct s_1414ecfd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
