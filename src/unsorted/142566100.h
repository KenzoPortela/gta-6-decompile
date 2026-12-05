#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142566100_54 s_14002ca80_1
#define s_142566100_58 s_14002ca80_1
#define s_142566100_0 s_1400519f0_0
#define s_142566100_42 s_140096f50_131
#define s_142566100_55 s_14003d350_38
#define s_142566100_57 s_1400095a0_32

struct s_142566100_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_2) == 24, "");
struct s_142566100_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[760];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_32) == 816, "");
struct s_142566100_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_33) == 48, "");
struct s_142566100_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_34) == 48, "");
struct s_142566100_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_35) == 156, "");
struct s_142566100_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_36) == 40, "");
struct s_142566100_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[63];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint8_t _pad_0x58[24];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[34];
            uint16_t f0x9a_16;
            uint8_t _pad_0x9c[200];
            uint8_t f0x164_8;
            uint8_t _pad_0x165[3];
            uint8_t f0x168_8;
            uint8_t _pad_0x169[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[360];
            uint32_t f0x168_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_37) == 364, "");
struct s_142566100_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_38) == 124, "");
struct s_142566100_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[243];
    uint8_t f0xfb_8;
    uint8_t _pad_0xfc[108];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[63];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[9];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_39) == 442, "");
struct s_142566100_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_40) == 40, "");
struct s_142566100_41 {
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[152];
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_41) == 280, "");
struct s_142566100_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[202];
    uint8_t f0xfb_8;
    uint8_t _pad_0xfc[172];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[9];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_43) == 442, "");
struct s_142566100_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[846];
    uint8_t f0x366_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_44) == 871, "");
struct s_142566100_45 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[116];
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_45) == 280, "");
struct s_142566100_46 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4478];
    uint16_t f0x11ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_46) == 4528, "");
struct s_142566100_47 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_47) == 49, "");
struct s_142566100_48 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[438];
    uint8_t f0x366_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_48) == 871, "");
struct s_142566100_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_49) == 48, "");
struct s_142566100_50 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[99];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_50) == 160, "");
struct s_142566100_51 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[4094];
    uint16_t f0x11ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_51) == 4528, "");
struct s_142566100_52 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142566100_52) == 48, "");
#define s_142566100_53 class_146208640
#define s_142566100_56 class_146208640

struct s_1400519f0_0;
struct s_142566100_2;

int32_t sub_142566100(struct s_142566100_0 *a1, uint64_t a2, struct s_142566100_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
