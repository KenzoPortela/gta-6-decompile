#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450adee0_1 s_1400016d0_33
#define s_1450adee0_34 s_1400016d0_33
#define s_1450adee0_45 s_1400016d0_33
#define s_1450adee0_53 s_1400b2bd0_32
#define s_1450adee0_52 s_1400b3550_1
#define s_1450adee0_63 s_1402ee3f0_37
#define s_1450adee0_32 s_140006c10_32
#define s_1450adee0_35 s_140001440_32
#define s_1450adee0_37 s_140683690_44
#define s_1450adee0_38 s_14006abe0_32
#define s_1450adee0_40 s_14005b6d0_0
#define s_1450adee0_41 s_142f47340_35
#define s_1450adee0_42 s_140050480_35
#define s_1450adee0_43 s_140050480_35
#define s_1450adee0_44 s_140423560_37
#define s_1450adee0_46 s_140082570_33
#define s_1450adee0_47 s_140e38970_0
#define s_1450adee0_48 s_140001440_32
#define s_1450adee0_54 s_1401ee9a0_33
#define s_1450adee0_55 s_14024d740_34
#define s_1450adee0_56 s_1404e9a10_35
#define s_1450adee0_59 s_140001440_32
#define s_1450adee0_60 s_14003eee0_32
#define s_1450adee0_61 s_14003d350_38
#define s_1450adee0_62 s_140001440_32
#define s_1450adee0_64 s_140c97f50_32
#define s_1450adee0_65 s_140001440_34
#define s_1450adee0_67 s_1404e9a10_35
#define s_1450adee0_68 s_1450adee0_57
#define s_1450adee0_69 s_1400c87d0_33
#define s_1450adee0_71 s_1404cb1d0_34
#define s_1450adee0_72 s_140001440_32

struct s_1450adee0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[876];
            uint32_t f0x36c_32;
            uint8_t _pad_0x370[2];
            uint8_t f0x372_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[879];
            uint32_t f0x36f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_0) == 883, "");
struct s_1450adee0_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_36) == 4232, "");
struct s_1450adee0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_39) == 36, "");
struct s_1450adee0_49 {
    uint8_t _pad_0x0[4149];
    uint8_t f0x1035_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_49) == 4150, "");
struct s_1450adee0_50 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_50) == 4304, "");
struct s_1450adee0_51 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1943];
    uint8_t f0x17a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_51) == 6057, "");
struct s_1450adee0_57 {
    uint8_t _pad_0x0[881];
    uint8_t f0x371_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_57) == 882, "");
struct s_1450adee0_66 {
    uint8_t _pad_0x0[3900];
    union { uint32_t f0xf3c_32; float f0xf3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_66) == 3904, "");
struct s_1450adee0_70 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450adee0_70) == 4280, "");
#define s_1450adee0_33 class_1462ea990
#define s_1450adee0_58 class_1463e5de0
#define s_1450adee0_73 class_146628a10

struct s_1450adee0_0;
struct s_1400016d0_33;

void sub_1450adee0(struct s_1450adee0_0 *a1, struct s_1450adee0_1 *a2);

#ifdef __cplusplus
}
#endif
