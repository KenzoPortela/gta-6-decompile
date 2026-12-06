#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419274d0_33 s_14039dc10_41
#define s_141928680_34 s_14039dc10_41
#define s_141928810_0 s_14039dc10_41
#define s_141928680_0 s_1419274d0_0
#define s_141928680_1 s_1419274d0_1
#define s_1419274d0_32 s_140050480_35
#define s_141928680_33 s_1419274d0_32
#define s_141928680_32 s_1419274d0_34
#define s_1419274d0_40 s_140001140_32
#define s_1419274d0_41 s_14001de10_33
#define s_1419274d0_43 s_14001de10_33
#define s_1419274d0_44 s_14001bfc0_32
#define s_1419274d0_46 s_1415fe650_48
#define s_1419274d0_49 s_14001bfc0_32
#define s_1419274d0_50 s_14001bfc0_32
#define s_1419274d0_51 s_1415fe650_50
#define s_1419274d0_54 s_14001bfc0_32
#define s_1419274d0_55 s_14001bfc0_32
#define s_1412eed20_0 s_140a584c0_0

struct s_1419274d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[2019];
    uint32_t f0x844_32;
    uint8_t _pad_0x848[1784];
    uint64_t f0xf40_64;
    uint8_t _pad_0xf48[40];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[272];
    uint8_t f0x1088_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_0) == 4233, "");
struct s_1419274d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_1) == 24, "");
struct s_1419274d0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[20];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_34) == 56, "");
struct s_1419274d0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_35) == 160, "");
struct s_1419274d0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_36) == 160, "");
struct s_1419274d0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_37) == 56, "");
struct s_1419274d0_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_38) == 136, "");
struct s_1419274d0_39 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_39) == 72, "");
struct s_1419274d0_42 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_42) == 15160, "");
struct s_1419274d0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_45) == 48, "");
struct s_1419274d0_47 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15007];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_47) == 15160, "");
struct s_1419274d0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_48) == 15160, "");
struct s_1419274d0_52 {
    uint8_t _pad_0x0[145];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[15006];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_52) == 15160, "");
struct s_1419274d0_53 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419274d0_53) == 15160, "");
struct s_141928830_16 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[13];
    uint8_t f0x14d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928830_16) == 334, "");

struct class_146697800;
struct s_140a584c0_0;
struct s_1419274d0_1;
struct s_1419274d0_1;
struct s_14039dc10_41;
struct s_141928830_16;

void sub_1419274d0(struct class_146697800 *a1, struct s_1419274d0_1 *a2);
uint64_t sub_141928680(struct class_146697800 *a1, struct s_141928680_1 *a2);
int32_t sub_141928810(struct s_141928810_0 *a1);
struct s_141928830_16 *sub_141928830(struct s_1412eed20_0 *a1, uint32_t a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
