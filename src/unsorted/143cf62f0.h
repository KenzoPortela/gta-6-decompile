#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cf62f0_0 s_1400016d0_33
#define s_143cf62f0_62 s_14002ca80_1
#define s_143cf62f0_34 s_140104bc0_38
#define s_143cf62f0_1 s_1401936f0_32
#define s_143cf62f0_44 s_1401936f0_33
#define s_143cf62f0_52 s_1401936f0_35
#define s_143cf62f0_32 s_140001550_32
#define s_143cf62f0_33 s_140014c60_34
#define s_143cf62f0_35 s_140106fd0_42
#define s_143cf62f0_36 s_14004a9e0_33
#define s_143cf62f0_39 s_1402956d0_34
#define s_143cf62f0_40 s_140003a10_33
#define s_143cf62f0_41 s_140003fc0_33
#define s_143cf62f0_42 s_140003a10_33
#define s_143cf62f0_43 s_140003a10_33
#define s_143cf62f0_46 s_140003340_34
#define s_143cf62f0_47 s_140086830_45
#define s_143cf62f0_48 s_140f470c0_32
#define s_143cf62f0_49 s_140003340_34
#define s_143cf62f0_50 s_1400095a0_32
#define s_143cf62f0_53 s_14003d350_38
#define s_143cf62f0_55 s_14000b830_32
#define s_143cf62f0_56 s_140003c30_33
#define s_143cf62f0_57 s_140049ac0_32
#define s_143cf62f0_58 s_14004a9e0_33
#define s_143cf62f0_59 s_140218480_32
#define s_143cf62f0_61 s_140003340_34
#define s_143cf62f0_63 s_14003d350_38
#define s_143cf62f0_64 s_140003a10_33
#define s_143cf62f0_65 s_140001440_32
#define s_143cf62f0_67 s_140088aa0_34
#define s_143cf62f0_68 s_140003340_34
#define s_143cf62f0_69 s_140003340_34
#define s_143cf62f0_70 s_140003340_34
#define s_143cf62f0_71 s_140003340_34
#define s_143cf62f0_72 s_140003340_34
#define s_143cf62f0_73 s_140003340_34
#define s_143cf62f0_74 s_140086830_45
#define s_143cf62f0_75 s_140003340_34
#define s_143cf62f0_76 s_140003340_34
#define s_143cf62f0_77 s_140086830_45
#define s_143cf62f0_78 s_140086830_45

struct s_143cf62f0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf62f0_37) == 68, "");
struct s_143cf62f0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf62f0_38) == 32, "");
struct s_143cf62f0_45 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf62f0_45) == 64, "");
struct s_143cf62f0_54 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf62f0_54) == 40, "");
struct s_143cf62f0_66 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[1810];
            uint64_t f0x928_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf62f0_66) == 2352, "");
#define s_143cf62f0_60 class_146208640
#define s_143cf62f0_51 class_14651ccc0

struct s_1400016d0_33;
struct s_1401936f0_32;

int8_t sub_143cf62f0(struct s_143cf62f0_0 *a1, struct s_143cf62f0_1 *a2);

#ifdef __cplusplus
}
#endif
