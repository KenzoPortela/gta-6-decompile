#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14171fe20_1 s_1400016d0_33
#define s_14171fe20_87 s_14002ca80_1
#define s_14171fe20_2 s_14002cd70_0
#define s_14171fe20_91 s_140038650_32
#define s_14171fe20_0 s_1401f7500_45
#define s_14171fe20_32 s_140001550_32
#define s_14171fe20_34 s_14000a5e0_32
#define s_14171fe20_35 s_140003c30_33
#define s_14171fe20_36 s_140014c60_34
#define s_14171fe20_37 s_1400095a0_32
#define s_14171fe20_38 s_140007210_32
#define s_14171fe20_39 s_140007210_32
#define s_14171fe20_41 s_140003a10_33
#define s_14171fe20_42 s_140001440_32
#define s_14171fe20_43 s_140038eb0_34
#define s_14171fe20_45 s_140003a10_33
#define s_14171fe20_46 s_140003a10_33
#define s_14171fe20_47 s_140001440_32
#define s_14171fe20_49 s_14019bd50_35
#define s_14171fe20_50 s_140001440_32
#define s_14171fe20_51 s_140001440_32
#define s_14171fe20_52 s_140007210_32
#define s_14171fe20_53 s_1405aa280_36
#define s_14171fe20_54 s_1401f7500_123
#define s_14171fe20_55 s_1405fa330_35
#define s_14171fe20_56 s_140003a10_33
#define s_14171fe20_57 s_140001440_32
#define s_14171fe20_59 s_1401ce460_34
#define s_14171fe20_60 s_1400027a0_34
#define s_14171fe20_62 s_1400027a0_34
#define s_14171fe20_63 s_140001440_32
#define s_14171fe20_64 s_1401b6170_1
#define s_14171fe20_65 s_1401f7500_127
#define s_14171fe20_68 s_14003d350_38
#define s_14171fe20_69 s_1410d4ca0_0
#define s_14171fe20_70 s_14013b010_35
#define s_14171fe20_71 s_140007210_32
#define s_14171fe20_72 s_140003a10_33
#define s_14171fe20_73 s_140001440_32
#define s_14171fe20_75 s_140003a10_33
#define s_14171fe20_76 s_140001440_32
#define s_14171fe20_78 s_140026960_0
#define s_14171fe20_80 s_1404db220_41
#define s_14171fe20_81 s_1400095a0_32
#define s_14171fe20_84 s_140039400_35
#define s_14171fe20_86 s_14000a6e0_32
#define s_14171fe20_88 s_140050480_35
#define s_14171fe20_89 s_1401fc5c0_126
#define s_14171fe20_90 s_1401fc5c0_126
#define s_14171fe20_92 s_140001440_34

struct s_14171fe20_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[189];
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_33) == 239, "");
struct s_14171fe20_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[1374];
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1422];
            uint16_t f0x58e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_48) == 1424, "");
struct s_14171fe20_58 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_58) == 160, "");
struct s_14171fe20_61 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_61) == 40, "");
struct s_14171fe20_66 {
    uint8_t _pad_0x0[4752];
    uint8_t f0x1290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_66) == 4753, "");
struct s_14171fe20_74 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1632];
            uint64_t f0x660_64;
            uint8_t _pad_0x668[1868];
            uint8_t f0xdb4_8;
            uint8_t f0xdb5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3508];
            uint16_t f0xdb4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_74) == 3510, "");
struct s_14171fe20_77 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[102];
            uint32_t f0x27c_32;
            uint8_t _pad_0x280[134];
            uint8_t f0x306_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_77) == 775, "");
struct s_14171fe20_79 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_79) == 72, "");
struct s_14171fe20_82 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_82) == 16, "");
struct s_14171fe20_83 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_83) == 40, "");
struct s_14171fe20_85 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2328];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fe20_85) == 2352, "");
#define s_14171fe20_40 class_1462e68f0
#define s_14171fe20_44 class_14653e240
#define s_14171fe20_67 class_14653e240

struct s_1401f7500_45;
struct s_1400016d0_33;
struct s_14002cd70_0;

int32_t sub_14171fdf0(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_14171fe20(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
