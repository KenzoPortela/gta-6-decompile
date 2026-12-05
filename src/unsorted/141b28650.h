#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b28720_1 s_1400016d0_33
#define s_141b28bc0_1 s_1400016d0_33
#define s_141b292c0_1 s_1400016d0_33
#define s_141b28bc0_36 s_14002cd70_0
#define s_141b29210_32 s_1403c84d0_34
#define s_141b28720_37 s_1402018a0_1
#define s_141b28720_39 s_140088aa0_34
#define s_141b28720_40 s_1402018a0_1
#define s_141b28bc0_33 s_140126df0_0
#define s_141b28bc0_34 s_14012e780_1
#define s_141b28fc0_32 s_141778600_32
#define s_141b29050_32 s_141778f20_32
#define s_141b29080_32 s_1410c0070_32
#define s_141b290d0_32 s_140096f50_165
#define s_141b291b0_32 s_14050c850_32
#define s_141b29210_33 s_140014c20_0
#define s_141b292c0_32 s_14006aff0_33
#define s_141b292c0_35 s_1400019e0_34
#define s_142ff4330_0 s_1400016d0_33

struct s_141b28720_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28720_32) == 14, "");
struct s_141b28720_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[63];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[236];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28720_34) == 325, "");
struct s_141b28720_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[316];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[220];
    uint8_t f0x221_8;
    uint8_t _pad_0x222[1798];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28720_35) == 2352, "");
struct s_141b28720_36 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[67];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28720_36) == 88, "");
struct s_141b28720_38 {
    uint8_t _pad_0x0[545];
    uint8_t f0x221_8;
    uint8_t _pad_0x222[1798];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28720_38) == 2352, "");
struct s_141b28bc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8660];
    uint64_t f0x2238_64;
    uint8_t _pad_0x2240[88];
    uint64_t f0x2298_64;
    uint8_t _pad_0x22a0[664];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28bc0_32) == 9540, "");
struct s_141b28bc0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b28bc0_35) == 84, "");
struct s_141b29210_1 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[358];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b29210_1) == 856, "");
struct s_141b292c0_33 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b292c0_33) == 88, "");
struct s_141b292c0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b292c0_34) == 72, "");
#define s_141b28720_0 class_146333ee0
#define s_141b28bc0_0 class_146333ee0
#define s_141b29000_0 class_146333ee0
#define s_141b29080_0 class_146333ee0
#define s_141b290d0_0 class_146333ee0
#define s_141b29130_0 class_146333ee0
#define s_141b292c0_0 class_146333ee0
#define s_141b28720_33 class_1463cbb20

struct class_146333ee0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141b290d0_0 class_146333ee0
struct class_146333ee0;
struct s_141b29210_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141b28720(struct class_146333ee0 *a1, struct s_141b28720_1 *a2);
int32_t sub_141b28bc0(struct class_146333ee0 *a1, struct s_141b28bc0_1 *a2);
int8_t sub_141b28fc0(uint32_t a1);
void sub_141b29000(struct class_146333ee0 *a1, void *a2, void *a3);
void *sub_141b29050(uint32_t a1, uint64_t a2);
int8_t sub_141b29080(struct class_146333ee0 *a1);
void *sub_141b290d0(struct s_141b290d0_0 *a1);
void sub_141b29130(struct class_146333ee0 *a1, struct s_142ff4330_0 *a2, uint32_t a3);
int8_t sub_141b291b0(uint8_t a1, uint32_t a2);
void sub_141b29210(void *a1, struct s_141b29210_1 *a2, void *a3, uint8_t a4);
void sub_141b292c0(struct class_146333ee0 *a1, struct s_141b292c0_1 *a2);

#ifdef __cplusplus
}
#endif
