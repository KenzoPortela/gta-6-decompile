#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446261e0_32 s_1400016d0_33
#define s_1446265a0_32 s_1400016d0_33
#define s_1446266b0_32 s_1400016d0_33
#define s_144626bd0_33 s_140b9e800_1
#define s_144625fb0_32 s_140001550_32
#define s_144625fb0_33 s_140003a10_33
#define s_144625fb0_34 s_140003fc0_33
#define s_1446261e0_33 s_1400705e0_33
#define s_144626290_32 s_140001440_32
#define s_1446265a0_33 s_140014250_35
#define s_1446266b0_33 s_1414fcaa0_32
#define s_1446266b0_35 s_1414fcaa0_32
#define s_144626bd0_32 s_140073030_34
#define s_144626bd0_34 s_14003aff0_32
#define s_144626d50_33 s_14187e630_36
#define s_144626d50_34 s_140003c30_33
#define s_144626d50_35 s_1414fcaa0_32
#define s_144626d50_39 s_141326f10_52
#define s_144626d50_54 s_140050480_35
#define s_144626d50_55 s_1400ce820_33
#define s_144627680_32 s_1400d6490_37
#define s_144627680_33 s_1400882c0_35
#define s_1446277a0_32 s_1406625f0_38
#define s_1446277d0_32 s_140213480_33
#define s_144627800_32 s_140001550_32
#define s_144627800_33 s_140003a10_33
#define s_144627800_34 s_140003fc0_33
#define s_141942af0_1 s_14001b020_1

struct s_1446266b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[40];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[40];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[40];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[40];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[40];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[40];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[40];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[40];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[40];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446266b0_34) == 760, "");
struct s_144626d50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[512];
            uint8_t f0x200_8;
            uint8_t _pad_0x201[3];
            uint32_t f0x204_32;
            uint8_t f0x208_8;
            uint8_t f0x209_8;
            uint8_t _pad_0x20a[6];
            uint8_t f0x210_8;
            uint8_t f0x211_8;
            uint8_t _pad_0x212[5];
            uint8_t f0x217_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[519];
            uint8_t f0x207_8;
            uint32_t f0x208_32;
            uint8_t _pad1_0x20c[4];
            uint32_t f0x210_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_32) == 536, "");
struct s_144626d50_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_36) == 48, "");
struct s_144626d50_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_37) == 40, "");
struct s_144626d50_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_38) == 156, "");
struct s_144626d50_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1108];
    uint32_t f0x4f4_32;
    uint8_t _pad_0x4f8[76];
    union { uint32_t f0x544_32; float f0x544_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_41) == 1352, "");
struct s_144626d50_42 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1216];
    uint32_t f0x4f4_32;
    uint8_t _pad_0x4f8[76];
    union { uint32_t f0x544_32; float f0x544_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_42) == 1352, "");
struct s_144626d50_43 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1468];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_43) == 1528, "");
struct s_144626d50_44 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[904];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_44) == 1528, "");
struct s_144626d50_45 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[3608];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_45) == 4232, "");
struct s_144626d50_46 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[4198];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_46) == 4232, "");
struct s_144626d50_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_47) == 48, "");
struct s_144626d50_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint32_t f0x2a_32;
            uint16_t f0x2e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_48) == 48, "");
struct s_144626d50_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_49) == 48, "");
struct s_144626d50_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_50) == 48, "");
struct s_144626d50_51 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_51) == 156, "");
struct s_144626d50_52 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_52) == 40, "");
struct s_144626d50_53 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144626d50_53) == 156, "");
#define s_144626d50_0 class_1462e6510
#define s_144626d50_40 class_1462e6510
#define s_144627680_0 class_1462e6510
#define s_144626620_32 class_14633aab0
#define s_1446260e0_32 class_146628a10
#define s_1446265a0_0 class_146654d00
#define s_144626620_0 class_146654d00
#define s_1446266b0_0 class_146654d00
#define s_144626b00_0 class_146654d00
#define s_144627800_1 class_146654d00
#define s_144626d50_1 class_146659830
#define s_144627680_1 class_146659830

struct class_146654d00;
struct s_140004b40_0;
struct s_14001b020_1;
#define s_144626d50_0 class_1462e6510
struct class_1462e6510;
#define s_144626d50_1 class_146659830
struct class_146659830;
#define s_144627680_0 class_1462e6510
struct class_1462e6510;
#define s_144627680_1 class_146659830
struct class_146659830;

extern const uint8_t g_146654d00[];
extern const uint8_t g_14665949c[];
extern uint32_t g_149e408ac;

void sub_1446265a0(struct class_146654d00 *a1);
int32_t sub_144626620(struct class_146654d00 *a1);
void sub_1446266b0(struct class_146654d00 *a1);
void sub_144626b00(struct class_146654d00 *a1);
void sub_144626bd0(void *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_144626d20(struct s_140004b40_0 *a1);
int32_t sub_144626d50(struct s_144626d50_0 *a1, struct s_144626d50_1 *a2);
int8_t sub_144627680(struct s_144627680_0 *a1, struct s_144627680_1 *a2);
int32_t sub_1446277a0(uint32_t a1);
int8_t sub_1446277d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
