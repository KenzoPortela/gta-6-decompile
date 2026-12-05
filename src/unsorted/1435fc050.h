#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435fd9e0_0 s_1400016d0_33
#define s_1435fe860_2 s_1400016d0_33
#define s_1435fe900_2 s_1400016d0_33
#define s_1435fc510_0 s_1400f1680_0
#define s_1435fea50_33 s_14011c5a0_0
#define s_1435fea50_0 s_14012eab0_0
#define s_1435fea50_32 s_14012eab0_32
#define s_1435fee80_0 s_14041b200_0
#define s_1435fcb90_0 s_1414a7de0_33
#define s_1435fcc00_0 s_1414a7eb0_1
#define s_1435fc4c0_0 s_1416bd680_32
#define s_1435fc5e0_0 s_1416bd680_32
#define s_1435fc970_32 s_1416bd680_32
#define s_1435fcac0_32 s_1416bd680_32
#define s_1435fc3a0_0 s_141ca8040_0
#define s_1435fc400_0 s_141cc0aa0_0
#define s_1435fc5e0_32 s_140005030_32
#define s_1435fc730_32 s_1400dddc0_43
#define s_1435fc7b0_32 s_140067d10_33
#define s_1435fc7b0_33 s_140609a20_1
#define s_1435fc910_32 s_140067d10_33
#define s_1435fc970_0 s_141961780_0
#define s_1435fcac0_0 s_1435fca80_1
#define s_1435fcc10_32 s_1400dddc0_43
#define s_1435fcdd0_0 s_1433a0ec0_32
#define s_1435fcf90_32 s_140004ce0_1
#define s_1435fd530_34 s_14008e140_35
#define s_1435fd530_35 s_140001440_34
#define s_1435fd770_0 s_14046d820_33
#define s_1435fd8e0_0 s_14046d820_33
#define s_1435fd9e0_32 s_140001550_32
#define s_1435fd9e0_33 s_140003a10_33
#define s_1435fd9e0_34 s_140038eb0_34
#define s_1435fd9e0_35 s_14116a9e0_36
#define s_1435fe460_32 s_14060db70_39
#define s_1435fe460_34 s_140057c80_38
#define s_1435fe860_32 s_14041b7e0_36
#define s_1435fe860_33 s_140014c20_0
#define s_1435fe900_32 s_14041b7e0_36
#define s_1435fe900_33 s_140014c20_0
#define s_1435feae0_32 s_140004ce0_1
#define s_1416fe2b0_0 s_1401fc5c0_39
#define s_141961940_0 s_1400016d0_33
#define s_1416bd680_32 s_1414a7de0_32
#define s_1414a7de0_33 s_14046d820_33
#define s_14041b200_0 s_1401fc5c0_39
#define s_14525b0a0_0 s_1400016d0_33

struct s_1435fc060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc060_0) == 68, "");
struct s_1435fc060_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc060_32) == 72, "");
struct s_1435fc060_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc060_33) == 72, "");
struct s_1435fc220_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[2];
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc220_0) == 52, "");
struct s_1435fc2f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc2f0_0) == 52, "");
struct s_1435fc510_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc510_32) == 24, "");
struct s_1435fc510_33 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc510_33) == 24, "");
struct s_1435fc640_0 {
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[76];
    uint64_t f0x4e0_64;
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[4];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc640_0) == 1268, "");
struct s_1435fc640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc640_32) == 72, "");
struct s_1435fc930_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fc930_32) == 96, "");
struct s_1435fca80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fca80_1) == 80, "");
struct s_1435fcb90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fcb90_32) == 96, "");
struct s_1435fd0d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[1028];
    uint64_t f0x488_64;
    uint32_t f0x490_32;
    uint8_t _pad_0x494[4];
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[4];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[84];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[2];
    uint16_t f0x50a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_0) == 1292, "");
struct s_1435fd0d0_32 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_32) == 360, "");
struct s_1435fd0d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_33) == 32, "");
struct s_1435fd0d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_34) == 24, "");
struct s_1435fd0d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_35) == 24, "");
struct s_1435fd0d0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_36) == 24, "");
struct s_1435fd0d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_37) == 24, "");
struct s_1435fd0d0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_38) == 32, "");
struct s_1435fd0d0_39 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd0d0_39) == 360, "");
struct s_1435fd530_0 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[60];
    uint64_t f0x4e0_64;
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[4];
    uint32_t f0x4f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd530_0) == 1268, "");
struct s_1435fd530_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd530_32) == 72, "");
struct s_1435fd530_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd530_33) == 24, "");
struct s_1435fd770_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd770_32) == 96, "");
struct s_1435fd770_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd770_33) == 96, "");
struct s_1435fd8e0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fd8e0_32) == 96, "");
struct s_1435fe460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fe460_0) == 282, "");
struct s_1435fe460_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fe460_33) == 24, "");
struct s_1435feb70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435feb70_0) == 132, "");
struct s_1435feb70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435feb70_32) == 24, "");
struct s_1435feb70_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435feb70_33) == 64, "");
struct s_1435feb70_34 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435feb70_34) == 208, "");
struct s_1435fed20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fed20_0) == 124, "");
struct s_1435fed20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fed20_32) == 208, "");
struct s_1435fed20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fed20_33) == 64, "");
struct s_1435fed20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fed20_34) == 24, "");
#define s_1435fcc60_0 class_146472740
#define s_1435fc7b0_0 class_146472770

struct class_146472740;
struct class_146472770;
struct class_1464728d8;
struct class_1464729c0;
struct class_146472a00;
struct class_14659e650;
struct s_1401fc5c0_39;
struct s_1400016d0_33;
struct s_1435fc060_0;
struct s_1435fc220_0;
struct s_1435fc2f0_0;
struct s_141ca8040_0;
struct s_141cc0aa0_0;
struct s_1414a7de0_32;
struct s_1400f1680_0;
struct s_1414a7de0_32;
struct s_1435fc640_0;
#define s_1435fc7b0_0 class_146472770
struct class_146472770;
struct s_141961780_0;
struct s_1435fca80_1;
struct s_1435fca80_1;
struct s_14046d820_33;
struct s_1414a7eb0_1;
struct s_1433a0ec0_32;
struct s_1435fd0d0_0;
struct s_1435fd530_0;
struct s_14046d820_33;
struct s_14046d820_33;
struct s_1400016d0_33;
struct s_1435fe460_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14012eab0_0;
struct s_1435feb70_0;
struct s_1435fed20_0;
struct s_1401fc5c0_39;
struct s_1400016d0_33;

extern const uint8_t g_146472770[];
extern const uint8_t g_1464729c0[];
extern const uint8_t g_146472a00[];
extern uint64_t g_146b56678;
extern uint64_t g_146b56740;
extern uint64_t g_146b56830;
extern uint64_t g_146b568b8;
extern uint64_t g_146b56aa0;

void sub_1435fc050(uint64_t a1, struct s_1435fc060_0 *a2);
void sub_1435fc060(struct s_1435fc060_0 *a1);
void sub_1435fc220(struct s_1435fc220_0 *a1);
struct class_14659e650 *sub_1435fc290(void);
void sub_1435fc2a0(void);
void sub_1435fc2d0(uint64_t a1, struct s_1435fc2f0_0 *a2);
void sub_1435fc2e0(uint64_t a1, struct s_1435fc220_0 *a2);
struct s_1435fc2f0_0 *sub_1435fc2f0(struct s_1435fc2f0_0 *a1);
struct class_14659e650 *sub_1435fc320(void);
void sub_1435fc330(void);
void sub_1435fc360(uint64_t a1, void *a2);
void *sub_1435fc370(void *a1);
struct class_14659e650 *sub_1435fc380(void);
void sub_1435fc390(uint64_t a1, struct s_1435fc3a0_0 *a2);
void sub_1435fc3a0(struct s_1435fc3a0_0 *a1);
void sub_1435fc400(struct s_1435fc400_0 *a1);
struct class_14659e650 *sub_1435fc460(void);
void sub_1435fc470(uint64_t a1, struct s_1435fc400_0 *a2);
struct class_14659e650 *sub_1435fc480(void);
void sub_1435fc490(void);
void sub_1435fc4c0(struct s_1435fc4c0_0 *a1, uint32_t a2);
void *sub_1435fc510(struct s_1435fc510_0 *a1, void *a2);
void sub_1435fc5e0(struct s_1435fc5e0_0 *a1, uint32_t a2);
void sub_1435fc640(struct s_1435fc640_0 *a1, uint32_t a2);
int32_t sub_1435fc730(uint32_t a1, uint32_t a2);
int8_t sub_1435fc7b0(struct s_1435fc7b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
uint64_t sub_1435fc910(uint32_t a1);
void sub_1435fc930(void *a1, uint32_t a2, uint32_t a3);
void sub_1435fc960(struct s_1435fc970_0 *a1);
void sub_1435fc970(struct s_1435fc970_0 *a1);
void sub_1435fca80(struct s_1435fcb90_0 *a1, struct s_1435fca80_1 *a2);
void sub_1435fcac0(struct s_1435fcac0_0 *a1);
void sub_1435fcb90(struct s_1435fcb90_0 *a1, uint32_t a2);
void sub_1435fcc00(struct s_1435fcc00_0 *a1);
int8_t sub_1435fcc10(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_1435fcdd0(struct s_1435fcdd0_0 *a1, void *a2, uint64_t a3);
int32_t sub_1435fd0d0(struct s_1435fd0d0_0 *a1);
void sub_1435fd4b0(uint32_t a1);
void sub_1435fd530(struct s_1435fd530_0 *a1);
void sub_1435fd6d0(uint32_t a1, uint32_t a2);
int32_t sub_1435fd770(struct s_1435fd770_0 *a1);
void sub_1435fd870(uint32_t a1);
uint64_t sub_1435fd8e0(struct s_1435fd8e0_0 *a1);
void sub_1435fd970(uint32_t a1, struct s_14525b0a0_0 *a2, struct s_141961940_0 *a3);
void sub_1435fd9e0(struct s_1435fd9e0_0 *a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, struct s_1435fe460_0 *a4);
int32_t sub_1435fe460(struct s_1435fe460_0 *a1);
int32_t sub_1435fe4f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2);
void sub_1435fe590(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3);
int32_t sub_1435fe6f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2);
void sub_1435fe790(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, uint32_t a4, uint32_t a5);
int32_t sub_1435fe820(uint32_t a1);
uint64_t sub_1435fe860(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe860_2 *a3);
uint64_t sub_1435fe900(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe900_2 *a3);
int32_t sub_1435fe9a0(struct s_141961940_0 *a1, uint32_t a2);
int32_t sub_1435fea40(uint64_t a1);
void sub_1435fea50(struct s_1435fea50_0 *a1, void *a2);
int32_t sub_1435feae0(struct s_1416fe2b0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int32_t sub_1435feb70(struct s_1435feb70_0 *a1);
void sub_1435fecb0(uint32_t a1);
void sub_1435fed20(struct s_1435fed20_0 *a1);
int32_t sub_1435fee80(struct s_1435fee80_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
