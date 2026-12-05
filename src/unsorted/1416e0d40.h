#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e0d40_34 s_1400016d0_33
#define s_1416e2820_33 s_140049600_0
#define s_1416e13c0_1 s_14023cbc0_0
#define s_1416e0d40_32 s_140240890_32
#define s_1416e0fa0_32 s_140240890_32
#define s_1416e13c0_38 s_140240890_32
#define s_1416e2230_32 s_140240890_32
#define s_1416e23c0_32 s_140240890_32
#define s_1416e29e0_34 s_140240890_32
#define s_1416e13c0_32 s_140a16ed0_0
#define s_1416e1f00_0 s_140a16ed0_0
#define s_1416e2410_0 s_140a16ed0_0
#define s_1416e0fa0_33 s_1412dcb50_33
#define s_1416e23c0_33 s_1412dcb50_33
#define s_1416e24d0_2 s_1412dcb50_33
#define s_1416e29e0_35 s_1412dcb50_33
#define s_1416e29e0_33 s_1416e1080_32
#define s_1416e1240_32 s_14004cb50_0
#define s_1416e1240_33 s_1400fd5e0_32
#define s_1416e1240_34 s_1403ac9f0_33
#define s_1416e1240_35 s_1400668b0_32
#define s_1416e1240_36 s_140014c20_0
#define s_1416e13c0_2 s_140014c20_0
#define s_1416e13c0_33 s_14003d350_40
#define s_1416e13c0_36 s_1410629d0_34
#define s_1416e13c0_37 s_1400df830_33
#define s_1416e13c0_40 s_140003730_35
#define s_1416e13c0_41 s_140060340_1
#define s_1416e13c0_42 s_1400df830_33
#define s_1416e13c0_43 s_140007340_32
#define s_1416e13c0_46 s_140014c20_0
#define s_1416e1f50_32 s_1400019e0_34
#define s_1416e20c0_0 s_140577cd0_0
#define s_1416e2180_0 s_140005030_32
#define s_1416e2180_32 s_140c3de90_0
#define s_1416e25e0_32 s_140001440_34
#define s_1416e2820_32 s_140242080_32
#define s_1416e29e0_32 s_140001550_32
#define s_1416e29e0_37 s_140003a10_33
#define s_1416e29e0_38 s_140001440_34
#define s_1416e29e0_40 s_140003a10_33
#define s_1416e29e0_41 s_140001440_32
#define s_1416e29e0_42 s_140001440_32
#define s_140241990_0 s_14023cbc0_0
#define s_140a11da0_0 s_1400016d0_33
#define s_14169c3e0_1 s_1400016d0_33
#define s_1418415a0_1 s_140003fc0_0

struct s_1416e1080_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[744];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[860];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1080_32) == 1624, "");
struct s_1416e13c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[84];
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e13c0_34) == 136, "");
struct s_1416e13c0_35 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[14];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e13c0_35) == 32, "");
struct s_1416e13c0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e13c0_39) == 68, "");
struct s_1416e13c0_44 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e13c0_44) == 84, "");
struct s_1416e13c0_45 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[31];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e13c0_45) == 60, "");
struct s_1416e2040_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[516];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[256];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[96];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2040_0) == 913, "");
struct s_1416e2110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[192];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2110_0) == 360, "");
struct s_1416e2230_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2230_33) == 32, "");
struct s_1416e2230_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[154];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2230_34) == 280, "");
struct s_1416e24d0_1 {
    uint8_t _pad_0x0[131];
    uint8_t f0x83_8;
    uint8_t _pad_0x84[2524];
    uint32_t f0xa60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e24d0_1) == 2660, "");
struct s_1416e25e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[808];
    uint32_t f0x32c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e25e0_0) == 816, "");
struct s_1416e25e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e25e0_33) == 41, "");
struct s_1416e29e0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e29e0_36) == 280, "");
struct s_1416e29e0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint8_t _pad_0x62[14];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e29e0_39) == 120, "");
#define s_1416e1fa0_32 class_146628a10
#define s_1416e0d40_33 class_1466857a0
#define s_1416e2330_32 class_1466857a0
#define s_1416e0f60_0 class_146707560
#define s_1416e0fa0_0 class_146707560
#define s_1416e1080_0 class_146707560
#define s_1416e13c0_0 class_146707560
#define s_1416e2230_0 class_146707560
#define s_1416e23c0_0 class_146707560
#define s_1416e24d0_0 class_146707560
#define s_1416e29e0_0 class_146707560
#define s_1416e2820_0 class_14670d520

struct class_146707560;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_14023cbc0_0;
#define s_1402499a0_0 class_1463cd830
struct class_1463cd830;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14023cbc0_0;
struct s_140014c20_0;
struct s_140a16ed0_0;
struct s_1416e2040_0;
struct s_140577cd0_0;
struct s_1416e2110_0;
struct s_140005030_32;
#define s_1416e2230_0 class_146707560
struct class_146707560;
struct s_140a16ed0_0;
struct s_1416e24d0_1;
struct s_1412dcb50_33;
struct s_1416e25e0_0;
#define s_1416e2820_0 class_14670d520
struct class_14670d520;
struct s_140003fc0_0;

extern const uint8_t g_1467717fc[];
extern uint64_t g_146dd8160;
extern uint64_t g_146dd81d0;

int32_t sub_1416e0f60(struct class_146707560 *a1);
void sub_1416e1240(void *a1, uint32_t a2, struct s_14169c3e0_1 *a3, uint32_t a4, uint8_t a5, uint64_t a6);
void sub_1416e1eb0(uint32_t a1, struct s_1418415a0_1 *a2);
int32_t sub_1416e1ec0(uint32_t a1);
void sub_1416e1ed0(uint32_t a1);
void sub_1416e1ee0(uint32_t a1);
void sub_1416e1f00(struct s_1416e1f00_0 *a1);
void sub_1416e1f30(void *a1);
void *sub_1416e1f50(void *a1, void *a2);
void *sub_1416e1fa0(void);
struct s_1416e2040_0 *sub_1416e2040(struct s_1416e2040_0 *a1);
int32_t sub_1416e2090(uint32_t a1);
int8_t sub_1416e20c0(struct s_1416e20c0_0 *a1);
void sub_1416e2110(struct s_1416e2110_0 *a1, void *a2);
void sub_1416e2180(struct s_1416e2180_0 *a1, void *a2, uint32_t a3);
void sub_1416e2230(struct s_1416e2230_0 *a1, void *a2);
int32_t sub_1416e2330(struct class_146707560 *a1, struct s_140240750_0 *a2);
void sub_1416e23c0(struct class_146707560 *a1, void *a2);
void sub_1416e2410(struct s_1416e2410_0 *a1, struct s_140a11da0_0 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);
void sub_1416e25e0(struct s_1416e25e0_0 *a1);
int32_t sub_1416e2820(struct s_1416e2820_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
