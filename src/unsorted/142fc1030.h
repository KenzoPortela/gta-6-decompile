#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fc1030_32 s_1400016d0_33
#define s_142fc11b0_39 s_1400016d0_33
#define s_142fc1690_35 s_1400016d0_33
#define s_142fc1b30_32 s_1400016d0_33
#define s_142fc1fb0_0 s_1400016d0_33
#define s_142fc1fb0_1 s_1400016d0_33
#define s_142fc1690_34 s_1401eb240_34
#define s_142fc1030_34 s_142fbc5b0_32
#define s_142fc1030_33 s_142f91260_33
#define s_142fc1030_35 s_14000e2a0_37
#define s_142fc1030_36 s_1400bf940_16
#define s_142fc1030_38 s_140384900_35
#define s_142fc11b0_1 s_1401004e0_33
#define s_142fc11b0_32 s_140de5aa0_34
#define s_142fc11b0_33 s_140014c20_0
#define s_142fc11b0_34 s_140001440_32
#define s_142fc2a90_0 s_142fc11b0_35
#define s_142fc3700_1 s_142fc11b0_35
#define s_142fc11b0_36 s_141ab5490_32
#define s_142fc11b0_37 s_1401004e0_38
#define s_142fc11b0_38 s_14003d620_32
#define s_142fc11b0_40 s_1401004e0_38
#define s_142fc11b0_41 s_140141810_42
#define s_142fc1690_1 s_1405334e0_37
#define s_142fc1690_2 s_1400535c0_35
#define s_142fc1690_32 s_140de5aa0_34
#define s_142fc1690_33 s_140014c20_0
#define s_142fc1690_36 s_1401004e0_38
#define s_142fc1690_37 s_140141810_42
#define s_142fc1b30_33 s_14003d350_38
#define s_142fc1b30_34 s_1400019e0_34
#define s_142fc1b30_35 s_1400019e0_34
#define s_142fc1cb0_2 s_1400ca9a0_35
#define s_142fc1ce0_2 s_1400ca9a0_35
#define s_142fc1d10_32 s_140051d40_34
#define s_142fc1df0_32 s_140051d40_34
#define s_142fc1ea0_32 s_1400ce820_33
#define s_142fc1ee0_32 s_140001440_34
#define s_142fc1ee0_33 s_140001440_34
#define s_142fc1fb0_32 s_140007210_32
#define s_142fc1fb0_33 s_1400095a0_32
#define s_142fc1fb0_36 s_140066dc0_40
#define s_142fc1fb0_37 s_1400095a0_32
#define s_142fc1fb0_40 s_14010e990_37
#define s_142fc1fb0_42 s_140003340_34
#define s_142fc2750_1 s_140213530_1
#define s_142fc28f0_32 s_14003d350_38
#define s_142fc28f0_33 s_140158c60_2
#define s_14182f4b0_2 s_140deccb0_2
#define s_14186dc90_0 s_1400016d0_33
#define s_1430446d0_0 s_1400016d0_33

struct s_142fc1030_37 {
    uint8_t _pad_0x0[313];
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[1630];
    union { uint32_t f0x798_32; float f0x798_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1030_37) == 1948, "");
struct s_142fc11b0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc11b0_35) == 24, "");
struct s_142fc1ee0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1ee0_0) == 16, "");
struct s_142fc1fb0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1fb0_34) == 16, "");
struct s_142fc1fb0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1fb0_35) == 40, "");
struct s_142fc1fb0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1fb0_38) == 16, "");
struct s_142fc1fb0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1fb0_39) == 40, "");
struct s_142fc1fb0_41 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc1fb0_41) == 1624, "");
struct s_142fc28f0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[9392];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
    uint8_t _pad_0x2544[1068];
    uint8_t f0x2970_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc28f0_0) == 10609, "");
struct s_142fc2a40_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fc2a40_32) == 250, "");
#define s_142fc2750_0 class_1463b5390
#define s_142fc2a00_0 class_1463b5390
#define s_142fc3750_0 class_1463b5390

struct class_1463b5390;
struct s_140deccb0_2;
struct s_1400016d0_33;
struct s_1401004e0_33;
struct s_1405334e0_37;
struct s_1400535c0_35;
struct s_1400ca9a0_35;
struct s_1400ca9a0_35;
struct s_142fc1ee0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140213530_1;
struct s_142fc28f0_0;
struct s_142fc11b0_35;
struct s_142fc11b0_35;
struct s_1400016d0_33;

extern const uint8_t g_1465aa3c0[];
extern uint32_t g_149e43e04;
extern uint32_t g_149e43ec0;
extern uint32_t g_149e43ed8;
extern uint32_t g_149e43edc;
extern uint8_t g_149e43ee0;
extern uint32_t g_149e43ee4;
extern uint64_t g_149e43ee8;
extern uint32_t g_149e43ef0;
extern uint32_t g_149e43ef4;
extern uint32_t g_149e43ef8;
extern uint32_t g_149e43efc;

int8_t sub_142fc1ea0(uint8_t a1, uint32_t a2);
void sub_142fc1ee0(struct s_142fc1ee0_0 *a1);
void sub_142fc1fb0(struct s_142fc1fb0_0 *a1, struct s_142fc1fb0_1 *a2, struct s_14182f4b0_2 *a3);
void sub_142fc2750(struct class_1463b5390 *a1, struct s_142fc2750_1 *a2);
uint64_t sub_142fc2880(struct s_142fc28f0_0 *a1);
uint64_t sub_142fc28b0(struct s_142fc28f0_0 *a1);
void sub_142fc28e0(struct s_142fc28f0_0 *a1);
void sub_142fc28f0(struct s_142fc28f0_0 *a1);
void sub_142fc2a00(struct class_1463b5390 *a1, uint64_t a2);
int8_t sub_142fc2a40(uint32_t a1, uint32_t a2);
void sub_142fc2a90(struct s_142fc2a90_0 *a1, struct s_142fc2a90_0 *a2, int64_t a3);
void sub_142fc3700(void *a1, struct s_142fc3700_1 *a2, void *a3);
void sub_142fc3750(struct class_1463b5390 *a1, struct s_1430446d0_0 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
