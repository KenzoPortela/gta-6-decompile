#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f12f0_0 s_142571400_0
#define s_1452f0710_32 s_140001550_32
#define s_1452f0710_35 s_140001550_33
#define s_1452f0710_36 s_14003aff0_32
#define s_1452f0710_37 s_14003aff0_32
#define s_1452f12f0_1 s_14006aff0_33

struct s_1452f0710_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f0710_0) == 32, "");
struct s_1452f0710_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[36];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[128];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[20];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[21692];
            uint32_t f0x55a0_32;
            uint8_t _pad_0x55a4[6496];
            uint32_t f0x6f04_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[211];
            uint8_t f0xd3_8;
            uint8_t _pad1_0xd4[1];
            uint8_t f0xd5_8;
            uint8_t _pad1_0xd6[3];
            uint8_t f0xd9_8;
            uint8_t _pad1_0xda[1];
            uint8_t f0xdb_8;
            uint8_t _pad1_0xdc[1];
            uint8_t f0xdd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f0710_33) == 28424, "");
struct s_1452f0710_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[652];
            union { uint32_t f0x28c_32; float f0x28c_f32; };
            uint8_t _pad_0x290[664];
            uint64_t f0x528_64;
            uint8_t _pad_0x530[17];
            uint8_t f0x541_8;
            uint8_t _pad_0x542[55];
            uint8_t f0x579_8;
            uint8_t _pad_0x57a[55];
            uint8_t f0x5b1_8;
            uint8_t _pad_0x5b2[55];
            uint8_t f0x5e9_8;
            uint8_t _pad_0x5ea[134];
            uint16_t f0x670_16;
            uint16_t f0x672_16;
            uint16_t f0x674_16;
            uint16_t f0x676_16;
            uint16_t f0x678_16;
            uint16_t f0x67a_16;
            uint32_t f0x67c_32;
            uint64_t f0x680_64;
            uint16_t f0x688_16;
            uint8_t _pad_0x68a[2];
            uint32_t f0x68c_32;
            uint8_t f0x690_8;
            uint8_t f0x691_8;
            uint8_t f0x692_8;
            uint8_t _pad_0x693[1];
            uint8_t f0x694_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1648];
            uint64_t f0x670_64;
            uint32_t f0x678_32;
            uint8_t _pad1_0x67c[5];
            uint8_t f0x681_8;
            uint16_t f0x682_16;
            uint8_t _pad1_0x684[9];
            uint8_t f0x68d_8;
            uint8_t f0x68e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1650];
            uint64_t f0x672_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f0710_34) == 1685, "");
struct s_1452f1180_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[12];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[592];
            uint8_t f0x290_8;
            uint8_t _pad_0x291[991];
            uint16_t f0x670_16;
            uint16_t f0x672_16;
            uint16_t f0x674_16;
            uint16_t f0x676_16;
            uint16_t f0x678_16;
            uint16_t f0x67a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1648];
            uint64_t f0x670_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1180_0) == 1660, "");
struct s_1452f12f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f12f0_32) == 48, "");
struct s_1452f12f0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f12f0_33) == 48, "");
struct s_1452f1420_0 {
    uint8_t _pad_0x0[7696];
    uint64_t f0x1e10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1420_0) == 7704, "");
struct s_1452f1420_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1420_32) == 48, "");
struct s_1452f1420_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1420_33) == 48, "");
struct s_1452f1420_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1420_34) == 48, "");
struct s_1452f1560_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1560_0) == 24, "");
struct s_1452f1560_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f1560_32) == 56, "");

struct class_1465261c0;
struct s_1452f1180_0;
struct s_142571400_0;
struct s_14006aff0_33;
struct s_1452f1420_0;
struct s_1452f1560_0;

extern uint32_t g_149247e44;
extern uint32_t g_149247e48;

void sub_1452f0710(struct class_1465261c0 *a1, void *a2);
void sub_1452f1170(void *a1, void *a2);
float sub_1452f1180(struct s_1452f1180_0 *a1);
void sub_1452f12f0(struct s_1452f12f0_0 *a1, struct s_1452f12f0_1 *a2);
void sub_1452f1420(struct s_1452f1420_0 *a1);
void sub_1452f1560(struct s_1452f1560_0 *a1);

#ifdef __cplusplus
}
#endif
