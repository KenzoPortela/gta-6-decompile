#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb7700_33 s_140096f50_41
#define s_141cb7700_34 s_140218410_32
#define s_141cb7700_35 s_1401648f0_34
#define s_141cb7700_38 s_14001de10_33
#define s_141cb7700_39 s_14018f440_32
#define s_141cb7700_40 s_140218410_32
#define s_141cb7700_43 s_14018f440_32
#define s_141cb7700_44 s_14018f440_32
#define s_141cb7700_45 s_14018f440_32

struct s_141cb7700_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[68];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[24];
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t _pad_0xb8[24];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t _pad_0xd4[12];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[288];
            uint64_t f0x208_64;
            uint8_t _pad_0x210[32];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[36];
            uint8_t f0x258_8;
            uint8_t _pad_0x259[3];
            uint32_t f0x25c_32;
            uint32_t f0x260_32;
            uint8_t f0x264_8;
            uint8_t _pad_0x265[3];
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
            uint8_t f0x270_8;
            uint8_t _pad_0x271[3];
            uint32_t f0x274_32;
            uint32_t f0x278_32;
            uint8_t f0x27c_8;
            uint8_t _pad_0x27d[3];
            uint32_t f0x280_32;
            uint32_t f0x284_32;
            uint8_t f0x288_8;
            uint8_t _pad_0x289[3];
            uint64_t f0x28c_64;
            uint8_t f0x294_8;
            uint8_t _pad_0x295[3];
            uint64_t f0x298_64;
            uint8_t _pad_0x2a0[4];
            uint64_t f0x2a4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[604];
            uint64_t f0x25c_64;
            uint8_t _pad1_0x264[4];
            uint64_t f0x268_64;
            uint8_t _pad1_0x270[4];
            uint64_t f0x274_64;
            uint8_t _pad1_0x27c[4];
            uint64_t f0x280_64;
            uint8_t _pad1_0x288[30];
            uint8_t f0x2a6_8;
            uint8_t _pad1_0x2a7[1];
            uint32_t f0x2a8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_0) == 684, "");
struct s_141cb7700_1 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_1) == 15192, "");
struct s_141cb7700_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_32) == 64, "");
struct s_141cb7700_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_36) == 41, "");
struct s_141cb7700_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_37) == 15160, "");
struct s_141cb7700_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_41) == 152, "");
struct s_141cb7700_42 {
    uint8_t _pad_0x0[764];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[6];
    uint8_t f0x306_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb7700_42) == 775, "");

struct s_141cb7700_0;
struct s_141cb7700_1;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

uint64_t sub_141cb7700(struct s_141cb7700_0 *a1, struct s_141cb7700_1 *a2);
uint64_t sub_141cb7f10(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
