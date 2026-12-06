#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ccaa90_44 s_14010ab40_32
#define s_141ccaa90_42 s_1418c1490_32
#define s_141ccaa90_1 s_1418c1be0_1
#define s_141ccaa90_36 s_1418c2270_51
#define s_141ccaa90_34 s_14039dc10_71
#define s_141ccaa90_35 s_14039dc10_72
#define s_141ccaa90_38 s_140ec14f0_35
#define s_141ccaa90_47 s_140003fc0_36
#define s_141ccaa90_48 s_140003fc0_36
#define s_141ccaa90_49 s_140003fc0_36
#define s_141ccaa90_50 s_140003fc0_36
#define s_141ccaa90_51 s_140003fc0_36

struct s_141ccaa90_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccaa90_37) == 16, "");
struct s_141ccaa90_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccaa90_39) == 48, "");
struct s_141ccaa90_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccaa90_40) == 26, "");
struct s_141ccaa90_41 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[10];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[13];
            uint8_t f0x35_8;
            uint8_t f0x36_8;
            uint8_t f0x37_8;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccaa90_41) == 64, "");
struct s_141ccaa90_43 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccaa90_43) == 64, "");
#define s_141ccaa90_45 class_14667eb80
#define s_141ccaa90_46 class_14667eb80
#define s_141ccaa90_33 class_146696f80
#define s_141ccaa90_0 class_146697e90
#define s_141ccaa90_32 class_146699020

struct class_146697e90;
struct s_1418c1be0_1;

uint64_t sub_141ccaa90(struct class_146697e90 *a1, struct s_141ccaa90_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
