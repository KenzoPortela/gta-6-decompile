#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4d790_32 s_1400016d0_33
#define s_144a4d7e0_32 s_1400016d0_33
#define s_144a4e080_32 s_1416fa950_32
#define s_144a4d7e0_2 s_1420893b0_0
#define s_144a4d7e0_33 s_1400705e0_33
#define s_144a4d940_32 s_14007bb30_1
#define s_144a4da50_0 s_1400fb5b0_0
#define s_144a4de10_0 s_14048a0c0_16
#define s_144a4e080_38 s_1400189b0_35
#define s_144a4e080_39 s_1400189b0_35
#define s_144a4e080_40 s_1400189b0_35
#define s_144a4e4f0_1 s_1402da0c0_46
#define s_144a4e560_33 s_141152f10_0
#define s_14389faa0_0 s_1400016d0_33
#define s_144a3f220_2 s_1403b4e50_1

struct s_144a4da50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4da50_32) == 48, "");
struct s_144a4da50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4da50_33) == 48, "");
struct s_144a4dbc0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[3];
    uint8_t f0x11f_8;
    uint8_t _pad_0x120[320];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4dbc0_0) == 624, "");
struct s_144a4dbc0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4dbc0_32) == 48, "");
struct s_144a4dbc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4dbc0_33) == 48, "");
struct s_144a4dbc0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4dbc0_34) == 48, "");
struct s_144a4e080_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[128];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[128];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[128];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[128];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[192];
    uint32_t f0x354_32;
    uint8_t _pad_0x358[64];
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[76];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_1) == 1008, "");
struct s_144a4e080_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_33) == 32, "");
struct s_144a4e080_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_34) == 32, "");
struct s_144a4e080_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_35) == 32, "");
struct s_144a4e080_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_36) == 32, "");
struct s_144a4e080_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e080_37) == 48, "");
struct s_144a4e4f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[392];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[180];
            uint64_t f0x240_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[395];
            uint32_t f0x18b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e4f0_0) == 584, "");
struct s_144a4e560_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4e560_32) == 48, "");
#define s_144a4e560_34 class_14633ab50
#define s_144a4d5f0_32 class_146628a10
#define s_144a4da00_0 class_146657060
#define s_144a4d940_0 class_1466cad90
#define s_144a4e080_0 class_1466cad90
#define s_144a4e560_0 class_1466cad90

struct class_1466cad90;
#define s_14112fcd0_0 class_14633aab0
struct class_14633aab0;
struct s_141302cd0_1;
struct s_1400016d0_33;
struct s_1403b4e50_1;
struct s_1420893b0_0;
#define s_144a4da00_0 class_146657060
struct class_146657060;
struct s_1400fb5b0_0;
struct s_144a4dbc0_0;
struct s_14048a0c0_16;
struct s_144a4e080_1;
struct s_1402da0c0_46;

void sub_144a4d940(struct class_1466cad90 *a1, struct s_14389faa0_0 *a2);
int8_t sub_144a4d9d0(uint32_t a1, float a2);
void sub_144a4d9f0(struct s_14112fcd0_0 *a1, uint32_t a2, uint32_t a3);
void sub_144a4da00(struct s_144a4da00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_144a4da50(struct s_144a4da50_0 *a1, void *a2);
uint64_t sub_144a4dbc0(struct s_144a4dbc0_0 *a1, void *a2);
void sub_144a4de10(struct s_144a4de10_0 *a1, struct s_144a3f220_2 *a2);
void sub_144a4e080(struct class_1466cad90 *a1, struct s_144a4e080_1 *a2);
void sub_144a4e4f0(struct class_1466cad90 *a1, struct s_144a4e4f0_1 *a2);
void sub_144a4e560(struct class_1466cad90 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
