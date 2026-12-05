#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b87540_32 s_1400016d0_33
#define s_142b87540_1 s_1418cd720_1
#define s_142b87540_33 s_140003340_34
#define s_142b87540_35 s_140bcf190_0
#define s_142b87540_36 s_14006d100_32
#define s_142b87540_38 s_140049890_33
#define s_142b87540_40 s_140002320_36
#define s_142b87540_41 s_140049890_33
#define s_142b87540_49 s_1404298d0_33
#define s_142b87540_59 s_140001830_35
#define s_142b87540_61 s_140001550_33
#define s_142b87540_62 s_14003d350_38
#define s_1418cd720_1 s_140e9e6c0_1

struct s_142b87540_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_0) == 40, "");
struct s_142b87540_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_3) == 24, "");
struct s_142b87540_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[5554];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[7];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_34) == 5617, "");
struct s_142b87540_37 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[224];
    uint32_t f0x148_32;
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_37) == 336, "");
struct s_142b87540_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_39) == 40, "");
struct s_142b87540_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_42) == 36, "");
struct s_142b87540_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_43) == 48, "");
struct s_142b87540_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_44) == 40, "");
struct s_142b87540_45 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_45) == 156, "");
struct s_142b87540_46 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[94];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[26];
            uint16_t f0x9a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_46) == 156, "");
struct s_142b87540_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_47) == 26, "");
struct s_142b87540_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_48) == 24, "");
struct s_142b87540_50 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[10];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_50) == 72, "");
struct s_142b87540_51 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[18];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_51) == 72, "");
struct s_142b87540_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[408];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_52) == 432, "");
struct s_142b87540_53 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_53) == 48, "");
struct s_142b87540_54 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_54) == 56, "");
struct s_142b87540_55 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[393];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_55) == 432, "");
struct s_142b87540_56 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_56) == 48, "");
struct s_142b87540_57 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_57) == 56, "");
struct s_142b87540_58 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[17];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_58) == 49, "");
struct s_142b87540_60 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b87540_60) == 24, "");

struct class_146334660;
struct s_142b87540_0;
struct s_140e9e6c0_1;
struct s_142b87540_3;

extern const uint8_t g_146165ed8[];
extern uint64_t g_149e4e818;

int8_t sub_142b87540(struct s_142b87540_0 *a1, struct s_142b87540_1 *a2, struct class_146334660 *a3, struct s_142b87540_3 *a4);

#ifdef __cplusplus
}
#endif
