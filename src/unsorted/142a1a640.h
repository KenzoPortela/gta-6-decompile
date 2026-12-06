#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a1a830_0 s_140c14570_0
#define s_142a1ba60_33 s_140c14570_0
#define s_142a1a830_32 s_1419fb9e0_0
#define s_142a1a640_32 s_140001550_32
#define s_142a1a640_33 s_1416eb500_33
#define s_142a1a640_34 s_1416eb500_34
#define s_142a1a7b0_1 s_142a1a7b0_0
#define s_142a1a810_0 s_14000b810_32
#define s_142a1a830_3 s_140007210_32
#define s_142a1a830_33 s_14007bb30_1
#define s_142a1a830_35 s_140031a00_38
#define s_142a1a830_36 s_140c27200_2
#define s_142a1a830_37 s_1400682f0_33
#define s_142a1a830_38 s_140143bb0_42
#define s_142a1a830_39 s_140143bb0_42
#define s_142a1a830_40 s_140143bb0_42
#define s_142a1a830_41 s_140143bb0_42
#define s_142a1a830_42 s_140143bb0_42
#define s_142a1a830_43 s_140143bb0_42
#define s_142a1a830_44 s_140143bb0_42
#define s_142a1a830_45 s_140143bb0_42
#define s_142a1a830_46 s_140031a00_38
#define s_142a1a830_47 s_140c27200_2
#define s_142a1a830_48 s_1400682f0_33
#define s_142a1a830_49 s_140031a00_38
#define s_142a1a830_50 s_140c27200_2
#define s_142a1a830_51 s_1400682f0_33
#define s_142a1a830_52 s_140031a00_38
#define s_142a1a830_53 s_140c27200_2
#define s_142a1a830_54 s_1400682f0_33
#define s_142a1ba60_32 s_140001550_32
#define s_142a1ba60_34 s_140001550_33
#define s_142a1ba60_35 s_140aede00_33
#define s_142a1ba60_37 s_140307320_34
#define s_142a1ba60_38 s_140aede00_36
#define s_142a1ba60_39 s_140060340_1
#define s_142a1ba60_40 s_1401004e0_37

struct s_142a1a640_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1a640_0) == 84, "");
struct s_142a1a7b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1a7b0_0) == 84, "");
struct s_142a1a830_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1a830_2) == 26, "");
struct s_142a1a830_34 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[136];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[14];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint8_t _pad_0x122[14];
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[38];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[14];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
    uint8_t _pad_0x182[14];
    uint64_t f0x190_64;
    uint16_t f0x198_16;
    uint8_t _pad_0x19a[14];
    uint64_t f0x1a8_64;
    uint16_t f0x1b0_16;
    uint8_t _pad_0x1b2[14];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[14];
    uint64_t f0x1d8_64;
    uint16_t f0x1e0_16;
    uint8_t _pad_0x1e2[14];
    uint64_t f0x1f0_64;
    uint16_t f0x1f8_16;
    uint8_t _pad_0x1fa[14];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
    uint8_t _pad_0x212[14];
    uint64_t f0x220_64;
    uint16_t f0x228_16;
    uint8_t _pad_0x22a[14];
    uint64_t f0x238_64;
    uint16_t f0x240_16;
    uint8_t _pad_0x242[14];
    uint64_t f0x250_64;
    uint16_t f0x258_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1a830_34) == 602, "");
struct s_142a1ba60_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1ba60_0) == 56, "");
struct s_142a1ba60_36 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a1ba60_36) == 78098, "");

struct s_142a1a640_0;
struct s_142a1a7b0_0;
struct s_142a1a7b0_0;
struct s_14000b810_32;
struct s_140c14570_0;
struct s_142a1a830_2;
struct s_140007210_32;
struct s_142a1ba60_0;

uint64_t sub_142a1a640(struct s_142a1a640_0 *a1, uint8_t a2);
void sub_142a1a7b0(struct s_142a1a7b0_0 *a1, struct s_142a1a7b0_1 *a2);
uint64_t sub_142a1a810(struct s_142a1a810_0 *a1);
uint64_t sub_142a1a830(struct s_142a1a830_0 *a1, uint32_t a2, struct s_142a1a830_2 *a3, struct s_142a1a830_3 *a4);
int32_t sub_142a1ba60(struct s_142a1ba60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
