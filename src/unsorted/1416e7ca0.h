#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e8470_32 s_140059f30_0
#define s_1416e8470_0 s_14011d5f0_0
#define s_1416e8470_33 s_1401dfde0_32
#define s_1416e7ca0_1 s_14099c8c0_1
#define s_1416e7d00_32 s_14099c8c0_1
#define s_1416e7fb0_32 s_14099c8c0_1
#define s_1416e86e0_0 s_1415f4bf0_0
#define s_1416e7d00_35 s_140779da0_33
#define s_1416e7d00_36 s_14005bce0_47
#define s_1416e7d00_37 s_140004850_16
#define s_1416e7e70_1 s_140003fc0_0
#define s_1416e7fb0_33 s_140779da0_33
#define s_1416e8400_0 s_140057970_32

struct s_1416e7d00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7d00_33) == 40, "");
struct s_1416e7d00_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7d00_34) == 28, "");
struct s_1416e7fb0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[127];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[131];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7fb0_34) == 264, "");
struct s_1416e8470_1 {
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint8_t _pad_0x264[4];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8470_1) == 620, "");
struct s_1416e8470_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8470_2) == 104, "");
struct s_1416e86e0_1 {
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e86e0_1) == 612, "");
struct s_1416e86e0_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e86e0_16) == 53, "");
struct s_1416e86e0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e86e0_32) == 53, "");
#define s_1416e7f10_0 class_1462e68f0
#define s_1416e7ca0_0 class_146528e70
#define s_1416e7d00_0 class_146528e70
#define s_1416e7fb0_0 class_146528e70
#define s_1416e7fb0_35 class_146628a10
#define s_1416e7fb0_36 class_146628a10
#define s_1416e7fb0_37 class_146628a10
#define s_1416e8470_34 class_146628a10
#define s_1416e86e0_33 class_146628a10

#define s_1416e7ca0_0 class_146528e70
struct class_146528e70;
struct s_14099c8c0_1;
#define s_1416e7d00_0 class_146528e70
struct class_146528e70;
struct s_140003fc0_0;
#define s_1416e7f10_0 class_1462e68f0
struct class_1462e68f0;
#define s_1416e7fb0_0 class_146528e70
struct class_146528e70;
struct s_140057970_32;
struct s_14011d5f0_0;
struct s_1416e8470_1;
struct s_1416e8470_2;
struct s_1415f4bf0_0;
struct s_1416e86e0_1;

extern uint64_t g_147ed0660;

void sub_1416e7ca0(struct s_1416e7ca0_0 *a1, struct s_1416e7ca0_1 *a2);
void sub_1416e7d00(struct s_1416e7d00_0 *a1);
void sub_1416e7e70(uint64_t a1, struct s_1416e7e70_1 *a2);
void *sub_1416e7f10(struct s_1416e7f10_0 *a1);
void sub_1416e7fb0(struct s_1416e7fb0_0 *a1);
void *sub_1416e83f0(void);
void *sub_1416e8400(struct s_1416e8400_0 *a1, uint16_t a2, uint32_t a3);
void sub_1416e8470(struct s_1416e8470_0 *a1, struct s_1416e8470_1 *a2, struct s_1416e8470_2 *a3, uint8_t a4);
void sub_1416e86e0(struct s_1416e86e0_0 *a1, struct s_1416e86e0_1 *a2);

#ifdef __cplusplus
}
#endif
