#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f4c90_2 s_1401afbd0_36
#define s_1427f4e90_2 s_1401afbd0_36
#define s_1427f50f0_1 s_1401afbd0_36
#define s_1427f5900_1 s_1401afbd0_36
#define s_1427f50f0_0 s_1406ac9c0_0
#define s_1427f5c10_0 s_1406ac9c0_0
#define s_1427f50f0_32 s_1406ac9c0_32
#define s_1427f6cc0_0 s_140c05f10_0
#define s_1427f7260_0 s_140c05f10_0
#define s_1427f6ea0_0 s_140c05fa0_0
#define s_1427f50f0_33 s_140c192b0_35
#define s_1427f4fa0_33 s_140cab4c0_0
#define s_1427f7df0_0 s_1427e5980_0
#define s_1427f7e50_0 s_1427e5980_0
#define s_1427f4bf0_0 s_14046d820_33
#define s_1427f4c90_32 s_141deddc0_2
#define s_1427f4fa0_0 s_14046d820_33
#define s_1427f50b0_0 s_14003d350_33
#define s_1427f50b0_32 s_140001140_32
#define s_1427f5830_32 s_140003fc0_36
#define s_1427f58a0_32 s_140003fc0_36
#define s_1427f5900_0 s_140598160_0
#define s_1427f5900_32 s_140096f50_49
#define s_1427f5a40_0 s_140003fc0_0
#define s_1427f5c10_1 s_140096250_33
#define s_1427f5c10_32 s_140004ce0_1
#define s_1427f5c10_33 s_140e002e0_0
#define s_1427f5ed0_0 s_140003fc0_0
#define s_1427f5ed0_32 s_1400155c0_1
#define s_1427f5ed0_33 s_1400155c0_1
#define s_1427f62a0_0 s_1400b1780_35
#define s_1427f6380_2 s_1427f62f0_32
#define s_1427f6910_32 s_1427f62f0_32
#define s_1427f6a00_32 s_1427f62f0_32
#define s_1427f6a00_34 s_140001830_35
#define s_1427f6a00_35 s_140150ab0_32
#define s_1427f6a00_36 s_140150ab0_32
#define s_1427f6a00_37 s_140014c60_34
#define s_1427f6d50_0 s_14123b2d0_0
#define s_1427f7250_0 s_1427f6d50_0
#define s_1427f6d50_1 s_14070a690_1
#define s_1427f7c20_32 s_1427f6d50_1
#define s_1427f6df0_0 s_1416fb420_0
#define s_1427f6f10_32 s_140001550_32
#define s_1427f6f10_33 s_140001550_33
#define s_1427f6fc0_32 s_140001550_32
#define s_1427f6fc0_33 s_140001550_33
#define s_1427f72b0_0 s_14086fa70_1
#define s_1427f72f0_32 s_14001a900_38
#define s_1427f72f0_33 s_140003fc0_36
#define s_1427f73e0_32 s_14225b870_32
#define s_1427f7450_32 s_14225b870_32
#define s_1427f74b0_32 s_14018ce40_0
#define s_1427f7500_32 s_14018ce40_0
#define s_1427f7550_32 s_14018ce40_0
#define s_1427f75a0_32 s_14001a900_38
#define s_1427f75a0_33 s_140014c20_0
#define s_1427f7ab0_0 s_1400ff250_0
#define s_1427f7b90_0 s_1400ff250_0
#define s_1427f7d40_0 s_1427f7c20_0
#define s_1427f8140_32 s_14003e200_32
#define s_1427f81a0_1 s_140007b80_0
#define s_1427f81a0_35 s_14003e200_32
#define s_140bb7100_0 s_140b1e6d0_2
#define s_140f3cd40_0 s_1406ac9c0_0
#define s_140f3d010_0 s_1401afbd0_36

struct s_1427f4bf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4bf0_32) == 24, "");
struct s_1427f4e40_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4e40_2) == 12, "");
struct s_1427f4f40_2 {
    uint8_t _pad_0x0[3040];
    uint64_t f0xbe0_64;
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[4];
    uint64_t f0xbf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4f40_2) == 3064, "");
struct s_1427f4fa0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4fa0_32) == 24, "");
struct s_1427f4fa0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4fa0_34) == 24, "");
struct s_1427f5830_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f5830_1) == 16, "");
struct s_1427f62f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f62f0_32) == 64, "");
struct s_1427f6380_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6380_0) == 16, "");
struct s_1427f6380_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6380_1) == 24, "");
struct s_1427f6380_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6380_32) == 24, "");
struct s_1427f69b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[992];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f69b0_0) == 1036, "");
struct s_1427f6a00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6a00_2) == 40, "");
struct s_1427f6a00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6a00_33) == 41, "");
struct s_1427f6a00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6a00_38) == 24, "");
struct s_1427f6da0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[24];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6da0_0) == 113, "");
struct s_1427f6ee0_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f6ee0_0) == 104, "");
struct s_1427f7110_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[20];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[45];
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
            uint8_t f0x6f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[109];
            uint16_t f0x6d_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[110];
            uint16_t f0x6e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7110_0) == 112, "");
struct s_1427f72f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f72f0_0) == 144, "");
struct s_1427f73e0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f73e0_0) == 136, "");
struct s_1427f7450_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7450_0) == 136, "");
struct s_1427f74b0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f74b0_0) == 136, "");
struct s_1427f7500_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7500_0) == 136, "");
struct s_1427f7550_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7550_0) == 136, "");
struct s_1427f75a0_0 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f75a0_0) == 224, "");
struct s_1427f76f0_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[1];
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f76f0_0) == 226, "");
struct s_1427f78e0_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f78e0_0) == 226, "");
struct s_1427f7b40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[848];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7b40_32) == 876, "");
struct s_1427f7b40_33 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[4];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7b40_33) == 876, "");
struct s_1427f7c20_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f7c20_0) == 224, "");
struct s_1427f81a0_32 {
    uint8_t _pad_0x0[12680];
    uint64_t f0x3188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f81a0_32) == 12688, "");
struct s_1427f81a0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f81a0_33) == 34, "");
struct s_1427f81a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f81a0_34) == 48, "");
struct s_1427f81a0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f81a0_36) == 32, "");
struct s_1427f8550_32 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8550_32) == 3208, "");
struct s_1427f8840_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f8840_32) == 24, "");

struct class_14619fa10;
struct class_1461b4b90;
struct class_1461b6090;
struct class_1462f2bf8;
struct class_1462f3210;
struct class_1462f3328;
struct class_1465688a0;
struct s_140b1e6d0_2;
struct s_1406ac9c0_0;
struct s_1401afbd0_36;
struct s_14046d820_33;
struct s_1401afbd0_36;
struct s_1427f4e40_2;
struct s_1401afbd0_36;
struct s_1427f4f40_2;
struct s_14046d820_33;
struct s_14003d350_33;
struct s_1406ac9c0_0;
struct s_1427f5830_1;
struct s_140598160_0;
struct s_1401afbd0_36;
struct s_140003fc0_0;
struct s_1406ac9c0_0;
struct s_140096250_33;
struct s_140003fc0_0;
struct s_1400b1780_35;
struct s_1427f6380_0;
struct s_1427f6380_1;
struct s_1427f62f0_32;
struct s_1427f69b0_0;
struct s_1427f6a00_2;
struct s_140c05f10_0;
struct s_14123b2d0_0;
struct s_14070a690_1;
struct s_1427f6da0_0;
struct s_1416fb420_0;
struct s_140c05fa0_0;
struct s_1427f6ee0_0;
struct s_1427f7110_0;
struct s_14123b2d0_0;
struct s_140c05f10_0;
struct s_14086fa70_1;
struct s_1427f72f0_0;
struct s_1427f73e0_0;
struct s_1427f7450_0;
struct s_1427f74b0_0;
struct s_1427f7500_0;
struct s_1427f7550_0;
struct s_1427f75a0_0;
struct s_1427f76f0_0;
struct s_1427f78e0_0;
struct s_1400ff250_0;
struct s_1400ff250_0;
struct s_1427f7c20_0;
struct s_1427f7c20_0;
struct s_1427e5980_0;
struct s_1427e5980_0;
struct s_140007b80_0;

extern const uint8_t g_1462f2bf8[];
extern const uint8_t g_1462f3210[];
extern uint32_t g_1478ae370;
extern uint32_t g_1478ae374;
extern uint32_t g_1478ae378;
extern uint32_t g_1478ae37c;
extern uint32_t g_14999ab18;
extern uint32_t g_14999ab30;
extern uint32_t g_14999ab34;

void sub_1427f4bf0(struct s_1427f4bf0_0 *a1);
void sub_1427f4c90(void *a1, uint32_t a2, struct s_1427f4c90_2 *a3, struct s_140bb7100_0 *a4);
void sub_1427f4e40(void *a1, uint32_t a2, struct s_1427f4e40_2 *a3);
void sub_1427f4e90(void *a1, uint32_t a2, struct s_1427f4e90_2 *a3);
void sub_1427f4f40(void *a1, uint32_t a2, struct s_1427f4f40_2 *a3);
void sub_1427f4fa0(struct s_1427f4fa0_0 *a1);
void sub_1427f50b0(struct s_1427f50b0_0 *a1);
void sub_1427f50f0(struct s_1427f50f0_0 *a1, struct class_14619fa10 *a2, uint32_t a3, uint8_t a4);
int8_t sub_1427f58f0(void *a1, void *a2);
__regs_t sub_1427f5900(struct s_1427f5900_0 *a1, struct s_1427f5900_1 *a2);
void sub_1427f5a40(struct s_1427f5a40_0 *a1, uint32_t a2);
void *sub_1427f5bd0(void *a1);
void sub_1427f5c10(struct s_1427f5c10_0 *a1, struct s_1427f5c10_1 *a2, uint32_t a3);
void sub_1427f5e40(struct s_140f3cd40_0 *a1, struct s_140f3d010_0 *a2);
void sub_1427f5ed0(struct s_1427f5ed0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_1427f6240(void *a1, uint32_t a2);
void sub_1427f62a0(struct s_1427f62a0_0 *a1, uint32_t a2);
void sub_1427f6380(struct s_1427f6380_0 *a1, struct s_1427f6380_1 *a2, struct s_1427f6380_2 *a3);
void sub_1427f69a0(struct s_1427f69b0_0 *a1);
void sub_1427f69b0(struct s_1427f69b0_0 *a1);
void sub_1427f6a00(void *a1, int32_t a2, struct s_1427f6a00_2 *a3);
struct class_1465688a0 *sub_1427f6b60(struct class_1465688a0 *a1, uint32_t a2);
void sub_1427f6b90(void *a1, uint32_t a2);
int32_t sub_1427f6bb0(void *a1);
int8_t sub_1427f6c00(void);
void sub_1427f6c10(void *a1);
void sub_1427f6c40(void *a1);
int8_t sub_1427f6c70(uint32_t a1);
uint64_t sub_1427f6c80(uint64_t a1, uint32_t a2);
void *sub_1427f6c90(void *a1, uint64_t a2, uint32_t a3);
void sub_1427f6cb0(void);
void sub_1427f6cc0(struct s_1427f6cc0_0 *a1, struct s_1427f6d50_1 *a2);
struct s_1427f6d50_0 *sub_1427f6d50(struct s_1427f6d50_0 *a1, struct s_1427f6d50_1 *a2);
void sub_1427f6da0(struct s_1427f6da0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1427f6df0(struct s_1427f6df0_0 *a1, int32_t a2);
void sub_1427f6ea0(struct s_1427f6ea0_0 *a1);
void sub_1427f6ee0(struct s_1427f6ee0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1427f6f10(void *a1);
void sub_1427f6fc0(void *a1);
void sub_1427f70e0(void *a1);
void sub_1427f70f0(uint64_t a1);
void sub_1427f7110(struct s_1427f7110_0 *a1, void *a2);
void sub_1427f7250(struct s_1427f7250_0 *a1);
void sub_1427f7260(struct s_1427f7260_0 *a1);
struct s_1427f72b0_0 *sub_1427f72b0(struct s_1427f72b0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
struct s_1427f72f0_0 *sub_1427f72f0(struct s_1427f72f0_0 *a1, uint32_t a2);
uint64_t sub_1427f73e0(struct s_1427f73e0_0 *a1);
uint64_t sub_1427f7450(struct s_1427f7450_0 *a1);
int8_t sub_1427f74b0(struct s_1427f74b0_0 *a1);
int8_t sub_1427f7500(struct s_1427f7500_0 *a1);
uint64_t sub_1427f7550(struct s_1427f7550_0 *a1);
void sub_1427f75a0(struct s_1427f75a0_0 *a1);
int32_t sub_1427f76f0(struct s_1427f76f0_0 *a1, uint32_t a2, void *a3);
int8_t sub_1427f7800(uint8_t a1, void *a2);
int32_t sub_1427f78e0(struct s_1427f78e0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_1427f7a70(void *a1, ...);
void sub_1427f7ab0(struct s_1427f7ab0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_1427f7b40(void);
void sub_1427f7b80(void *a1);
void sub_1427f7b90(struct s_1427f7b90_0 *a1, uint32_t a2);
void sub_1427f7c00(void *a1);
void sub_1427f7c20(struct s_1427f7c20_0 *a1);
void sub_1427f7d40(struct s_1427f7d40_0 *a1, void *a2);
void sub_1427f7df0(struct s_1427f7df0_0 *a1);
void sub_1427f7e20(void);
void sub_1427f7e50(struct s_1427f7e50_0 *a1);
void sub_1427f7e90(void);
void sub_1427f7ec0(void);
void sub_1427f7ef0(struct class_1461b4b90 *a1);
void sub_1427f8040(struct class_1461b4b90 *a1);
void sub_1427f80d0(void);
int8_t sub_1427f8120(void);
void sub_1427f8140(uint32_t a1, uint64_t a2, fn_t a3);
void sub_1427f81a0(uint32_t a1, struct s_1427f81a0_1 *a2);
void sub_1427f8550(uint32_t a1, uint64_t a2, fn_t a3);
void sub_1427f85b0(void);
void sub_1427f85e0(void);
void sub_1427f8610(struct class_1461b6090 *a1);
void sub_1427f8760(struct class_1461b6090 *a1);
void sub_1427f87f0(void);

#ifdef __cplusplus
}
#endif
