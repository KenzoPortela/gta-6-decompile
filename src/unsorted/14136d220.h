#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136d2e0_33 s_1400016d0_33
#define s_14136d2e0_51 s_1402b2330_0
#define s_14136d220_0 s_14026bf10_0
#define s_14136d220_32 s_140001550_32
#define s_14136d220_33 s_140003a10_33
#define s_14136d220_34 s_140038eb0_34
#define s_14136d220_35 s_140003a10_33
#define s_14136d220_36 s_140003a10_33
#define s_14136d2e0_32 s_140001550_32
#define s_14136d2e0_34 s_1400778c0_32
#define s_14136d2e0_37 s_140001440_34
#define s_14136d2e0_38 s_140004ce0_1
#define s_14136d2e0_39 s_140001440_34
#define s_14136d2e0_40 s_1400778c0_32
#define s_14136d2e0_42 s_1400262f0_0
#define s_14136d2e0_43 s_1400262f0_0
#define s_14136d2e0_44 s_1400262f0_0
#define s_14136d2e0_48 s_1400262f0_0
#define s_14136d2e0_50 s_1400095e0_32
#define s_14136d2e0_52 s_140001440_32
#define s_14136d2e0_53 s_14006bc20_32
#define s_14136d2e0_54 s_14014ede0_38
#define s_14136d2e0_55 s_140564150_39
#define s_14136d2e0_56 s_1400b6b80_33
#define s_14136d2e0_57 s_140001440_34
#define s_14136d2e0_58 s_140003a10_33
#define s_14136d2e0_60 s_1402dc000_32
#define s_14136d2e0_61 s_14136d2e0_46
#define s_14136d2e0_62 s_140001440_32
#define s_14136d2e0_63 s_140605a10_56
#define s_14136d2e0_66 s_140003a10_33
#define s_14136d2e0_67 s_140069300_35
#define s_14136d2e0_68 s_14000a5e0_32
#define s_14136d2e0_70 s_140001440_32
#define s_14136d2e0_71 s_1400e7bc0_33
#define s_14136d2e0_72 s_1402c6290_92
#define s_14136d2e0_74 s_140001440_32
#define s_14136d2e0_78 s_140003a10_33
#define s_14136d2e0_79 s_140003a10_33
#define s_14136d2e0_80 s_140003a10_33
#define s_14136d2e0_81 s_140003a10_33
#define s_14136d2e0_82 s_1401044c0_39
#define s_14136d2e0_83 s_140003a10_33
#define s_14136d2e0_84 s_14019b410_44
#define s_14136d2e0_85 s_140038110_0
#define s_14136d2e0_86 s_140003a10_33
#define s_14136d2e0_87 s_140003a10_33
#define s_14136d2e0_88 s_140003a10_33
#define s_14136d2e0_89 s_140096f50_160
#define s_14136d2e0_90 s_140003a10_33
#define s_14136d2e0_91 s_140003a10_33
#define s_14136d2e0_92 s_1400095e0_35
#define s_14136d2e0_93 s_140003a10_33
#define s_14136d2e0_94 s_140003a10_33
#define s_14136d2e0_95 s_140003a10_33
#define s_14136d2e0_96 s_14012d160_32
#define s_14136d2e0_97 s_140031d50_32
#define s_14136d2e0_98 s_140001440_32
#define s_14136d2e0_99 s_140001440_34
#define s_14136d2e0_100 s_14004cb50_0
#define s_14136d2e0_103 s_140001440_32
#define s_14136d2e0_104 s_140003a10_33
#define s_14136d2e0_106 s_1402dc000_32
#define s_14136d2e0_107 s_140031d50_32
#define s_14136d2e0_108 s_14004cb50_0

struct s_14136d2e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_0) == 24, "");
struct s_14136d2e0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[132];
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_35) == 227, "");
struct s_14136d2e0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_36) == 24, "");
struct s_14136d2e0_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[4];
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t _pad_0x5e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_41) == 96, "");
struct s_14136d2e0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_45) == 44, "");
struct s_14136d2e0_46 {
    uint8_t _pad_0x0[1880];
    uint8_t f0x758_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_46) == 1881, "");
struct s_14136d2e0_47 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_47) == 16, "");
struct s_14136d2e0_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_49) == 16, "");
struct s_14136d2e0_59 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_59) == 432, "");
struct s_14136d2e0_64 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_64) == 160, "");
struct s_14136d2e0_65 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_65) == 333, "");
struct s_14136d2e0_73 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_73) == 432, "");
struct s_14136d2e0_75 {
    uint8_t _pad_0x0[328];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_75) == 333, "");
struct s_14136d2e0_76 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_76) == 64, "");
struct s_14136d2e0_77 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_77) == 64, "");
struct s_14136d2e0_101 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1868];
    uint32_t f0x75c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_101) == 1888, "");
struct s_14136d2e0_102 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_102) == 24, "");
struct s_14136d2e0_105 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2e0_105) == 432, "");
#define s_14136d2e0_69 class_14653e240

struct s_14026bf10_0;
struct s_14136d2e0_0;

extern const uint8_t g_14615db58[];

int8_t sub_14136d220(struct s_14136d220_0 *a1);
void sub_14136d2e0(struct s_14136d2e0_0 *a1);

#ifdef __cplusplus
}
#endif
