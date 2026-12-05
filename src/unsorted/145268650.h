#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145268650_32 s_1400016d0_33
#define s_145268800_0 s_1400016d0_33
#define s_145268890_32 s_1400016d0_33
#define s_145268d10_32 s_1400016d0_33
#define s_145268e20_1 s_1400196d0_0
#define s_1452687a0_0 s_14002fc40_0
#define s_145268ce0_0 s_1403de2c0_0
#define s_145268890_35 s_14042fac0_3
#define s_145268650_33 s_14013b010_35
#define s_145268740_1 s_1402018a0_1
#define s_145268800_32 s_140918270_32
#define s_145268890_36 s_140133020_3
#define s_145268d10_33 s_1406f7060_32
#define s_14027f120_0 s_14004d4a0_0

struct s_145268890_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[231];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[83];
    uint8_t f0x153_8;
    uint8_t f0x154_8;
    uint8_t _pad_0x155[39];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[4];
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145268890_33) == 386, "");
struct s_145268890_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[183];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[83];
    uint8_t f0x153_8;
    uint8_t f0x154_8;
    uint8_t _pad_0x155[39];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[4];
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145268890_34) == 386, "");
struct s_145268e20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[64];
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[4];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[2];
            uint8_t f0x13f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145268e20_0) == 320, "");
#define s_145268890_0 class_1463c2af0
#define s_145268d10_0 class_1463c2af0

struct class_1463c2af0;
struct s_14004d4a0_0;
struct s_1402018a0_1;
struct s_14002fc40_0;
struct s_1400016d0_33;
struct s_1403de2c0_0;
struct s_145268e20_0;
struct s_1400196d0_0;

void sub_145268740(struct s_14027f120_0 *a1, struct s_145268740_1 *a2);
int8_t sub_1452687a0(struct s_1452687a0_0 *a1);
int8_t sub_145268800(struct s_145268800_0 *a1);
uint128_t sub_145268830(uint128_t a1, uint128_t a2, uint32_t a3, uint128_t a4);
void sub_145268890(struct class_1463c2af0 *a1, float a2);
void sub_145268ce0(struct s_145268ce0_0 *a1, struct s_145268e20_1 *a2);
void sub_145268e20(struct s_145268e20_0 *a1, struct s_145268e20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
