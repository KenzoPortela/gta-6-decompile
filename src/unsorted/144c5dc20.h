#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5e500_1 s_1400016d0_33
#define s_144c5e6a0_32 s_1400016d0_33
#define s_144c5e090_39 s_1403c7870_36
#define s_144c5e6a0_37 s_143183b40_0
#define s_144c5e6a0_33 s_1437d4670_0
#define s_144c5dc20_32 s_14004a9e0_33
#define s_144c5dca0_32 s_140380600_32
#define s_144c5dca0_33 s_140001440_32
#define s_144c5dca0_35 s_14004cb50_0
#define s_144c5dca0_36 s_1402018a0_1
#define s_144c5def0_32 s_14024a040_34
#define s_144c5df10_16 s_140082520_32
#define s_144c5df20_16 s_14007cb10_16
#define s_144c5df30_32 s_140001440_32
#define s_144c5df30_34 s_14004cb50_0
#define s_144c5df30_35 s_140003fc0_36
#define s_144c5df30_36 s_140003fc0_36
#define s_144c5df30_37 s_140003fc0_36
#define s_144c5e090_33 s_140003fc0_36
#define s_144c5e090_34 s_140003fc0_36
#define s_144c5e090_35 s_140001440_32
#define s_144c5e090_37 s_14003eee0_32
#define s_144c5e090_40 s_140003fc0_36
#define s_144c5e090_41 s_140003fc0_36
#define s_144c5e310_32 s_1416f8d90_32
#define s_144c5e310_33 s_140001440_34
#define s_144c5e310_34 s_14061bec0_35
#define s_144c5e500_0 s_144c5e490_0
#define s_144c5e6a0_0 s_144c5e490_0
#define s_144c5e8e0_0 s_144c5e490_0
#define s_144c5e500_33 s_1400720b0_37
#define s_144c5e500_34 s_140003fc0_36
#define s_144c5e500_35 s_1400705e0_33
#define s_144c5e6a0_34 s_140003fc0_36
#define s_144c5e6a0_36 s_1402018a0_1
#define s_144c5e8e0_34 s_144c5e6a0_38
#define s_144c5e6a0_39 s_1400535c0_34
#define s_144c5e8e0_36 s_140380600_32
#define s_144c5eb20_32 s_140003fc0_36
#define s_1404b2810_1 s_1400016d0_33

struct s_144c5dca0_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5dca0_34) == 120, "");
struct s_144c5df30_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5df30_33) == 120, "");
struct s_144c5e090_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[456];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint64_t f0x1e0_64;
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[15];
            uint64_t f0x1f8_64;
            uint8_t _pad_0x200[24];
            uint64_t f0x218_64;
            uint64_t f0x220_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[487];
            uint32_t f0x1e7_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e090_0) == 552, "");
struct s_144c5e090_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e090_32) == 24, "");
struct s_144c5e090_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e090_36) == 28280, "");
struct s_144c5e090_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e090_38) == 48, "");
struct s_144c5e490_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[23];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[80];
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            uint8_t _pad_0xfc[84];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[124];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint64_t f0x1e0_64;
            uint8_t f0x1e8_8;
            uint8_t f0x1e9_8;
            uint8_t f0x1ea_8;
            uint8_t _pad_0x1eb[5];
            uint64_t f0x1f0_64;
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint8_t f0x210_8;
            uint8_t _pad_0x211[3];
            uint32_t f0x214_32;
            uint64_t f0x218_64;
            uint64_t f0x220_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[338];
            uint8_t f0x152_8;
            uint8_t _pad1_0x153[149];
            uint16_t f0x1e8_16;
            uint8_t _pad1_0x1ea[38];
            uint64_t f0x210_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e490_0) == 552, "");
struct s_144c5e500_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e500_32) == 28280, "");
struct s_144c5e6a0_38 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[56];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5e6a0_38) == 153, "");
struct s_144c5eb20_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5eb20_2) == 16, "");
#define s_144c5e8e0_35 class_14633ab50
#define s_144c5e8e0_33 class_14633d7c0
#define s_144c5e6a0_35 class_146657060
#define s_144c5e8e0_32 class_14667eb80
#define s_144c5df30_0 class_146707380

struct class_146706f70;
#define s_140249fd0_0 class_146707380
struct class_146707380;
struct s_1400016d0_33;
struct s_1405f0ff0_0;
struct s_140a22260_1;
struct s_140082520_32;
struct s_14007cb10_16;
#define s_144c5df30_0 class_146707380
struct class_146707380;
struct s_1400016d0_33;
struct s_144c5e490_0;
struct s_144c5e490_0;
struct s_144c5eb20_2;

extern const uint8_t g_146707190[];

uint64_t sub_144c5df30(struct s_144c5df30_0 *a1);
uint64_t sub_144c5e310(struct s_140249fd0_0 *a1);
void sub_144c5e6a0(struct s_144c5e6a0_0 *a1);
void sub_144c5e8e0(struct s_144c5e8e0_0 *a1, struct s_1404b2810_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_144c5eb20(struct s_1405f0ff0_0 *a1, void *a2, struct s_144c5eb20_2 *a3);

#ifdef __cplusplus
}
#endif
