#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197ce10_3 s_1400016d0_33
#define s_14197d2a0_2 s_1400016d0_33
#define s_14197d2a0_35 s_1400016d0_33
#define s_14197d2a0_40 s_14002ca80_1
#define s_14197d2a0_48 s_14002ca80_1
#define s_14197ce10_1 s_140f03270_0
#define s_14197d2a0_1 s_140f03270_0
#define s_14197ce10_32 s_140283c10_0
#define s_14197ce10_35 s_1400019e0_34
#define s_14197ce10_36 s_1400019e0_34
#define s_14197d2a0_32 s_140040480_0
#define s_14197d2a0_37 s_140c60ff0_41
#define s_14197d2a0_38 s_14006ba10_33
#define s_14197d2a0_45 s_140198520_33
#define s_14197d2a0_46 s_1400095a0_32
#define s_14197d2a0_49 s_14197d2a0_41
#define s_14197d2a0_50 s_14197d2a0_42
#define s_14197d2a0_51 s_1401bd830_32
#define s_14197d2a0_52 s_140105560_49

struct s_14197ce10_33 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[20];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[16];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[36];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ce10_33) == 168, "");
struct s_14197ce10_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[701];
    uint8_t f0x2e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ce10_34) == 746, "");
struct s_14197d2a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[28];
            uint16_t f0x60_16;
            uint8_t _pad_0x62[6];
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad1_0x64[4];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_0) == 112, "");
struct s_14197d2a0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[60];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t f0x84_8;
    uint8_t _pad_0x85[3];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_33) == 156, "");
struct s_14197d2a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[701];
    uint8_t f0x2e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_34) == 746, "");
struct s_14197d2a0_36 {
    uint8_t _pad_0x0[3124];
    union { uint32_t f0xc34_32; float f0xc34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_36) == 3128, "");
struct s_14197d2a0_41 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[76];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_41) == 133, "");
struct s_14197d2a0_42 {
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_42) == 152, "");
struct s_14197d2a0_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[333];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_43) == 342, "");
struct s_14197d2a0_44 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d2a0_44) == 376, "");
#define s_14197d2a0_39 class_146208640
#define s_14197d2a0_47 class_146208640

struct s_140f03270_0;
struct s_1400016d0_33;
struct s_14197d2a0_0;
struct s_140f03270_0;
struct s_1400016d0_33;

extern uint8_t g_14abb32ec[];

void sub_14197cdb0(struct s_14197d2a0_0 *a1, struct s_14197ce10_1 *a2, uint128_t a3, struct s_14197ce10_3 *a4);
void sub_14197ce10(void *a1, struct s_14197ce10_1 *a2, float a3, struct s_14197ce10_3 *a4);
uint64_t sub_14197d2a0(struct s_14197d2a0_0 *a1, struct s_14197d2a0_1 *a2, struct s_14197d2a0_2 *a3);

#ifdef __cplusplus
}
#endif
