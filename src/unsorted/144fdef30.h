#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fdef30_1 s_1400016d0_33
#define s_144fdf080_1 s_1400016d0_33
#define s_144fdf080_2 s_1400016d0_33
#define s_144fdf470_0 s_1400016d0_33
#define s_144fdf700_0 s_1400016d0_33
#define s_144fdf980_0 s_1400016d0_33
#define s_144fdef30_0 s_140132450_0
#define s_144fdf080_0 s_140132450_0
#define s_144fdef30_33 s_142cd4a50_36
#define s_144fdf080_32 s_140001550_32
#define s_144fdf080_35 s_140003a10_33
#define s_144fdf080_36 s_140003fc0_33
#define s_144fdf080_37 s_140001440_32
#define s_144fdf390_1 s_14007c4d0_32
#define s_144fdf390_32 s_14007c4d0_32
#define s_144fdf400_32 s_140575280_32
#define s_144fdf470_2 s_1401987c0_32
#define s_144fdf6b0_32 s_14155a610_149
#define s_144fdf700_32 s_1405511d0_34
#define s_144fdf980_33 s_14000e2a0_37
#define s_144fdf980_34 s_140050480_35
#define s_144fdf980_35 s_1413fb280_35
#define s_144fdf980_37 s_14050bd30_33
#define s_144fdf980_39 s_140003340_34
#define s_144fdf980_40 s_140686490_0
#define s_144fdf980_41 s_140001440_32
#define s_144fdf980_42 s_1402fa200_33
#define s_140080650_2 s_1400016d0_33
#define s_140cad790_1 s_1400016d0_33
#define s_144e6e530_1 s_1400704c0_1

struct s_144fdef30_32 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdef30_32) == 202, "");
struct s_144fdf080_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf080_33) == 85, "");
struct s_144fdf080_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf080_34) == 112, "");
struct s_144fdf080_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[134];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1196];
    uint8_t f0x54c_8;
    uint8_t _pad_0x54d[843];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf080_38) == 2208, "");
struct s_144fdf6b0_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf6b0_33) == 1624, "");
struct s_144fdf980_32 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf980_32) == 4208, "");
struct s_144fdf980_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[2183];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf980_36) == 2288, "");
struct s_144fdf980_38 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdf980_38) == 1624, "");

struct class_146600350;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400704c0_1;
struct s_140132450_0;
struct s_1400016d0_33;
struct s_140132450_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_1400016d0_33;
struct s_1401987c0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149dc54ec;

void sub_144fdef30(struct s_144fdef30_0 *a1, struct s_144fdef30_1 *a2, struct s_140080650_2 *a3, uint64_t a4);
int32_t sub_144fdf080(struct s_144fdf080_0 *a1, struct s_144fdf080_1 *a2, struct s_144fdf080_2 *a3, struct s_144fdf470_2 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_144fdf380(uint32_t a1, struct s_144fdf390_1 *a2);
uint64_t sub_144fdf390(uint32_t a1, struct s_144fdf390_1 *a2);
void *sub_144fdf3e0(uint32_t a1);
void *sub_144fdf400(uint32_t a1);
uint64_t sub_144fdf450(struct s_144e6e530_1 *a1, struct class_146600350 *a2);
int32_t sub_144fdf470(struct s_144fdf470_0 *a1, struct s_140080650_2 *a2, struct s_144fdf470_2 *a3, uint64_t a4);
void sub_144fdf4b0(uint32_t a1, struct s_140080650_2 *a2, uint64_t a3, uint32_t a4);
int8_t sub_144fdf510(uint64_t a1, uint64_t a2);
int32_t sub_144fdf560(void *a1, float a2, uint8_t a3);
uint64_t sub_144fdf5f0(uint128_t a1);
uint64_t sub_144fdf610(uint32_t a1, float a2, uint128_t a3);
int8_t sub_144fdf6b0(uint32_t a1, uint32_t a2);
int32_t sub_144fdf700(struct s_144fdf700_0 *a1, struct s_140cad790_1 *a2);
int32_t sub_144fdf810(void *a1, void *a2, float a3, float a4);
int32_t sub_144fdf980(struct s_144fdf980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
