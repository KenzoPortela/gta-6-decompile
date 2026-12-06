#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426cf4a0_1 s_1400016d0_33
#define s_1426cf4a0_44 s_1400016d0_33
#define s_1426cf4a0_45 s_1400016d0_33
#define s_1426d0830_0 s_1400016d0_33
#define s_1426d0970_0 s_1400016d0_33
#define s_1426d0970_1 s_1400016d0_33
#define s_1426d10f0_1 s_1400016d0_33
#define s_1426d10f0_2 s_1400016d0_33
#define s_1426d1c60_1 s_1400016d0_33
#define s_1426d1c60_2 s_1400016d0_33
#define s_1426d1e60_0 s_1400016d0_33
#define s_1426d1f30_0 s_1400016d0_33
#define s_1426d1f30_1 s_1400016d0_33
#define s_1426d2130_0 s_1400854e0_0
#define s_1426d2130_33 s_1400854e0_32
#define s_1426d10f0_33 s_1400b2cf0_1
#define s_1426cf4a0_0 s_14128f0b0_0
#define s_1426d0ae0_0 s_14128f0b0_0
#define s_1426d10f0_0 s_14128f0b0_0
#define s_1426d0830_1 s_14128f0b0_3
#define s_1426d0ae0_1 s_14128f700_2
#define s_1426d10f0_3 s_14128f700_2
#define s_1426d1e60_2 s_14128f700_2
#define s_1426d1f30_3 s_14128f700_2
#define s_1426d1e60_32 s_141c84ea0_3
#define s_1426cf4a0_32 s_140001550_32
#define s_1426cf4a0_33 s_140003a10_33
#define s_1426cf4a0_34 s_140038eb0_34
#define s_1426cf4a0_37 s_1403979d0_38
#define s_1426cf4a0_41 s_141326f10_52
#define s_1426cf4a0_42 s_1413c5a70_48
#define s_1426cf4a0_59 s_14108d9a0_32
#define s_1426cf4a0_61 s_1426cf4a0_60
#define s_1426d07d0_32 s_140001440_32
#define s_1426d0800_32 s_1426d0800_16
#define s_1426d0820_1 s_14000e2a0_37
#define s_1426d0830_32 s_140266630_33
#define s_1426d0830_36 s_14010e990_37
#define s_1426d0970_35 s_140068c00_35
#define s_1426d0ae0_32 s_140115030_32
#define s_1426d0ae0_34 s_140057c80_38
#define s_1426d0ae0_43 s_140443a80_39
#define s_1426d0ae0_46 s_14010e990_37
#define s_1426d0ae0_55 s_140443a80_39
#define s_1426d0ae0_58 s_14010e990_37
#define s_1426d0ae0_59 s_1400095a0_32
#define s_1426d0ae0_62 s_14010e990_37
#define s_1426d0ae0_63 s_1400095a0_32
#define s_1426d0ae0_66 s_14010e990_37
#define s_1426d10f0_32 s_140005030_32
#define s_1426d10f0_37 s_140ac20f0_61
#define s_1426d10f0_38 s_140031a00_38
#define s_1426d10f0_39 s_140082520_32
#define s_1426d10f0_40 s_140001440_34
#define s_1426d10f0_41 s_1400032a0_0
#define s_1426d10f0_42 s_1400b3230_40
#define s_1426d10f0_43 s_140088f00_0
#define s_1426d10f0_44 s_14010e990_2
#define s_1426d10f0_46 s_140032520_53
#define s_1426d10f0_50 s_140132610_33
#define s_1426d10f0_51 s_140082520_32
#define s_1426d10f0_60 s_14010e990_2
#define s_1426d10f0_61 s_14010e990_2
#define s_1426d1c60_3 s_1403c5ea0_1
#define s_1426d1c60_32 s_140115030_32
#define s_1426d1c60_33 s_140311030_32
#define s_1426d1c60_35 s_140057c80_38
#define s_1426d1c60_37 s_1402cac40_0
#define s_1426d1f30_33 s_140050480_35
#define s_1426d1f30_34 s_140212470_32
#define s_1426d1f30_35 s_14010e990_2
#define s_1426d2130_32 s_14000b5b0_33
#define s_141c84ea0_1 s_1400016d0_33

struct s_1426cf4a0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[3615];
            uint8_t f0xe41_8;
            uint8_t _pad_0xe42[35];
            uint8_t f0xe65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_35) == 3686, "");
struct s_1426cf4a0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_36) == 24, "");
struct s_1426cf4a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_38) == 48, "");
struct s_1426cf4a0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_39) == 40, "");
struct s_1426cf4a0_40 {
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
_Static_assert(sizeof(struct s_1426cf4a0_40) == 156, "");
struct s_1426cf4a0_43 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1000];
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[2940];
    uint8_t f0x1008_8;
    uint8_t _pad_0x1009[1];
    uint8_t f0x100a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_43) == 4107, "");
struct s_1426cf4a0_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_46) == 282, "");
struct s_1426cf4a0_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_47) == 282, "");
struct s_1426cf4a0_48 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[240];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_48) == 282, "");
struct s_1426cf4a0_49 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4192];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_49) == 4232, "");
struct s_1426cf4a0_50 {
    uint8_t _pad_0x0[257];
    uint8_t f0x101_8;
    uint8_t _pad_0x102[3966];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_50) == 4232, "");
struct s_1426cf4a0_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[233];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_51) == 258, "");
struct s_1426cf4a0_52 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_52) == 32, "");
struct s_1426cf4a0_53 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[22];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_53) == 32, "");
struct s_1426cf4a0_54 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[10];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_54) == 24, "");
struct s_1426cf4a0_55 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_55) == 32, "");
struct s_1426cf4a0_56 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[240];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_56) == 280, "");
struct s_1426cf4a0_57 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_57) == 280, "");
struct s_1426cf4a0_58 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_58) == 32, "");
struct s_1426cf4a0_60 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[31];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_60) == 52, "");
struct s_1426cf4a0_62 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[23];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[3614];
            uint8_t f0xe40_8;
            uint8_t _pad_0xe41[36];
            uint8_t f0xe65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_62) == 3686, "");
struct s_1426cf4a0_63 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[3614];
            uint8_t f0xe40_8;
            uint8_t _pad_0xe41[36];
            uint8_t f0xe65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426cf4a0_63) == 3686, "");
struct s_1426d07d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d07d0_0) == 12, "");
struct s_1426d0800_16 {
    uint8_t _pad_0x0[10728];
    uint8_t f0x29e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0800_16) == 10729, "");
struct s_1426d0830_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0830_33) == 48, "");
struct s_1426d0830_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0830_34) == 40, "");
struct s_1426d0830_35 {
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
_Static_assert(sizeof(struct s_1426d0830_35) == 156, "");
struct s_1426d0940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0940_0) == 40, "");
struct s_1426d0970_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0970_32) == 36, "");
struct s_1426d0970_33 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0970_33) == 280, "");
struct s_1426d0970_34 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[14];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0970_34) == 194, "");
struct s_1426d0970_36 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0970_36) == 280, "");
struct s_1426d0970_37 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[14];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0970_37) == 194, "");
struct s_1426d0ae0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_33) == 24, "");
struct s_1426d0ae0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_35) == 48, "");
struct s_1426d0ae0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_36) == 40, "");
struct s_1426d0ae0_37 {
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
_Static_assert(sizeof(struct s_1426d0ae0_37) == 156, "");
struct s_1426d0ae0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_38) == 156, "");
struct s_1426d0ae0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_39) == 48, "");
struct s_1426d0ae0_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_40) == 156, "");
struct s_1426d0ae0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_41) == 40, "");
struct s_1426d0ae0_42 {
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
_Static_assert(sizeof(struct s_1426d0ae0_42) == 156, "");
struct s_1426d0ae0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_44) == 16, "");
struct s_1426d0ae0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_45) == 40, "");
struct s_1426d0ae0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_47) == 48, "");
struct s_1426d0ae0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_48) == 40, "");
struct s_1426d0ae0_49 {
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
_Static_assert(sizeof(struct s_1426d0ae0_49) == 156, "");
struct s_1426d0ae0_50 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_50) == 156, "");
struct s_1426d0ae0_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_51) == 48, "");
struct s_1426d0ae0_52 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_52) == 156, "");
struct s_1426d0ae0_53 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_53) == 40, "");
struct s_1426d0ae0_54 {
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
_Static_assert(sizeof(struct s_1426d0ae0_54) == 156, "");
struct s_1426d0ae0_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_56) == 16, "");
struct s_1426d0ae0_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_57) == 40, "");
struct s_1426d0ae0_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_60) == 16, "");
struct s_1426d0ae0_61 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_61) == 40, "");
struct s_1426d0ae0_64 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_64) == 16, "");
struct s_1426d0ae0_65 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d0ae0_65) == 40, "");
struct s_1426d10f0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[2];
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_34) == 8, "");
struct s_1426d10f0_35 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[67];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_35) == 80, "");
struct s_1426d10f0_36 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_36) == 280, "");
struct s_1426d10f0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_45) == 24, "");
struct s_1426d10f0_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[19];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_47) == 168, "");
struct s_1426d10f0_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_48) == 24, "");
struct s_1426d10f0_49 {
    uint8_t _pad_0x0[361];
    uint8_t f0x169_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_49) == 362, "");
struct s_1426d10f0_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_52) == 48, "");
struct s_1426d10f0_53 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_53) == 40, "");
struct s_1426d10f0_54 {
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
_Static_assert(sizeof(struct s_1426d10f0_54) == 156, "");
struct s_1426d10f0_55 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_55) == 156, "");
struct s_1426d10f0_56 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_56) == 48, "");
struct s_1426d10f0_57 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_57) == 156, "");
struct s_1426d10f0_58 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_58) == 40, "");
struct s_1426d10f0_59 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[95];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[34];
            uint16_t f0x9a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d10f0_59) == 156, "");
struct s_1426d1c60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d1c60_34) == 24, "");
struct s_1426d1c60_36 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426d1c60_36) == 4224, "");
#define s_1426d1f30_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14128f0b0_0;
struct s_1400016d0_33;
struct s_1426d07d0_0;
struct s_14000e2a0_37;
struct s_1400016d0_33;
struct s_14128f0b0_3;
struct s_1426d0940_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14128f0b0_0;
struct s_14128f700_2;
struct s_14128f0b0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14128f700_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403c5ea0_1;
struct s_1400016d0_33;
struct s_14128f700_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14128f700_2;
struct s_1400854e0_0;

extern uint32_t g_14929971c;
extern uint32_t g_149299724;

int32_t sub_1426cf4a0(struct s_1426cf4a0_0 *a1, struct s_1426cf4a0_1 *a2, uint64_t a3);
uint64_t sub_1426d07d0(struct s_1426d07d0_0 *a1);
void sub_1426d0800(uint32_t a1);
void sub_1426d0820(uint8_t a1, struct s_1426d0820_1 *a2);
void sub_1426d0830(struct s_1426d0830_0 *a1, struct s_1426d0830_1 *a2, void *a3);
void sub_1426d0940(struct s_1426d0940_0 *a1);
int32_t sub_1426d0970(struct s_1426d0970_0 *a1, struct s_1426d0970_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_1426d0ae0(struct s_1426d0ae0_0 *a1, struct s_1426d0ae0_1 *a2, void *a3, void *a4);
void sub_1426d10f0(struct s_1426d10f0_0 *a1, struct s_1426d10f0_1 *a2, struct s_1426d10f0_2 *a3, struct s_1426d10f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11);
void sub_1426d1c60(uint32_t a1, struct s_1426d1c60_1 *a2, struct s_1426d1c60_2 *a3, struct s_1426d1c60_3 *a4);
void sub_1426d1e60(struct s_1426d1e60_0 *a1, struct s_141c84ea0_1 *a2, struct s_1426d1e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);
void sub_1426d1f30(struct s_1426d1f30_0 *a1, struct s_1426d1f30_1 *a2, uint64_t a3, struct s_1426d1f30_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7);
int32_t sub_1426d2130(struct s_1426d2130_0 *a1, void *a2);
uint64_t sub_1426d2260(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
