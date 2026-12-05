#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea3030_1 s_1409ef420_0
#define s_143ea46a0_1 s_141477250_0
#define s_143ea48e0_1 s_142ee0360_0
#define s_143ea2cc0_1 s_142ee03e0_0
#define s_143ea2930_1 s_143ea2490_1
#define s_143ea2490_32 s_14020a340_34
#define s_143ea2490_33 s_140001830_35
#define s_143ea2930_32 s_14020a340_34
#define s_143ea34a0_0 s_143ea2930_32
#define s_143ea2930_33 s_14020a340_34
#define s_143ea3740_0 s_143ea2930_33
#define s_143ea2930_34 s_14020a340_34
#define s_143ea2930_35 s_140057c80_38
#define s_143ea2930_36 s_140014c20_0
#define s_143ea2930_37 s_140003340_34
#define s_143ea2930_38 s_140014c20_0
#define s_143ea2930_39 s_14020a340_34
#define s_143ea38e0_0 s_143ea2930_39
#define s_143ea2cc0_32 s_14020a340_34
#define s_143ea2cc0_33 s_140014c20_0
#define s_143ea2cc0_34 s_140003340_34
#define s_143ea2cc0_35 s_140014c20_0
#define s_143ea2cc0_36 s_14020a340_34
#define s_143ea2cc0_37 s_140598160_0
#define s_143ea2cc0_38 s_140001830_35
#define s_143ea3220_33 s_140001830_35
#define s_143ea3220_34 s_140450a80_32
#define s_143ea32c0_33 s_140001830_35
#define s_143ea3340_33 s_140001830_35
#define s_143ea3400_32 s_140001830_35
#define s_143ea34a0_1 s_140003fc0_0
#define s_143ea34a0_32 s_14020a340_34
#define s_143ea3cf0_0 s_143ea34a0_32
#define s_143ea3740_1 s_140003fc0_0
#define s_143ea3890_0 s_140073030_34
#define s_143ea3bf0_0 s_143ea38e0_1
#define s_143ea3cf0_1 s_140003fc0_0
#define s_143ea3e20_32 s_14020a340_34
#define s_143ea3e20_33 s_140014c20_0
#define s_143ea3e20_34 s_140003340_34
#define s_143ea3e20_35 s_140014c20_0
#define s_143ea4480_32 s_14020a340_34
#define s_143ea4480_33 s_140001830_35
#define s_143ea48e0_32 s_14020a340_34
#define s_142ee0360_0 s_1400910d0_0

struct s_143ea2490_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2490_0) == 76, "");
struct s_143ea2490_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[396];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint8_t f0x1cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2490_1) == 461, "");
struct s_143ea2930_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2930_0) == 64, "");
struct s_143ea2cc0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2cc0_0) == 48, "");
struct s_143ea3030_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea3030_0) == 24, "");
struct s_143ea3220_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea3220_32) == 16, "");
struct s_143ea32c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea32c0_32) == 16, "");
struct s_143ea3340_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea3340_32) == 39, "");
struct s_143ea38e0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea38e0_1) == 16, "");
struct s_143ea3e20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea3e20_0) == 72, "");
struct s_143ea3e20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[224];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[104];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[40];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea3e20_1) == 460, "");
struct s_143ea4480_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea4480_0) == 84, "");
struct s_143ea46a0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea46a0_0) == 72, "");
struct s_143ea48e0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea48e0_0) == 32, "");
#define s_143ea3220_0 class_14655d110
#define s_143ea32c0_0 class_14655d110
#define s_143ea3340_0 class_14655d110
#define s_143ea3400_0 class_14655d110
#define s_143ea38e0_32 class_14655d110
#define s_143ea3bf0_32 class_14655d110
#define s_143ea4480_1 class_14671a1e0

struct class_14671a1e0;
#define s_1410c5de0_1 class_14655d110
struct class_14655d110;
struct s_143ea2490_0;
struct s_143ea2490_1;
struct s_143ea2930_0;
struct s_143ea2490_1;
struct s_143ea2cc0_0;
struct s_142ee03e0_0;
struct s_143ea3030_0;
struct s_1409ef420_0;
#define s_143ea3220_0 class_14655d110
struct class_14655d110;
#define s_143ea32c0_0 class_14655d110
struct class_14655d110;
#define s_143ea3340_0 class_14655d110
struct class_14655d110;
#define s_143ea3400_0 class_14655d110
struct class_14655d110;
struct s_14020a340_34;
struct s_140003fc0_0;
struct s_14020a340_34;
struct s_140003fc0_0;
struct s_140073030_34;
struct s_14020a340_34;
struct s_143ea38e0_1;
struct s_143ea38e0_1;
struct s_14020a340_34;
struct s_140003fc0_0;
struct s_143ea3e20_0;
struct s_143ea3e20_1;
struct s_143ea4480_0;
struct s_143ea46a0_0;
struct s_143ea48e0_0;
struct s_1400910d0_0;

void sub_143ea2490(struct s_143ea2490_0 *a1, struct s_143ea2490_1 *a2);
void sub_143ea2930(struct s_143ea2930_0 *a1, struct s_143ea2930_1 *a2);
void sub_143ea2cc0(struct s_143ea2cc0_0 *a1, struct s_143ea2cc0_1 *a2);
void sub_143ea3030(struct s_143ea3030_0 *a1, struct s_143ea3030_1 *a2);
int8_t sub_143ea3220(struct s_143ea3220_0 *a1, void *a2);
int8_t sub_143ea32c0(struct s_143ea32c0_0 *a1, void *a2);
int8_t sub_143ea3340(struct s_143ea3340_0 *a1, void *a2);
__regs_t sub_143ea3400(struct s_143ea3400_0 *a1, void *a2);
void sub_143ea34a0(struct s_143ea34a0_0 *a1, struct s_143ea34a0_1 *a2);
void sub_143ea3740(struct s_143ea3740_0 *a1, struct s_143ea3740_1 *a2);
int8_t sub_143ea3890(struct s_143ea3890_0 *a1, uint32_t a2, int32_t a3);
void sub_143ea38e0(struct s_143ea38e0_0 *a1, struct s_143ea38e0_1 *a2);
void sub_143ea3bf0(struct s_143ea3bf0_0 *a1, struct s_1410c5de0_1 *a2);
void sub_143ea3cf0(struct s_143ea3cf0_0 *a1, struct s_143ea3cf0_1 *a2);
void sub_143ea3e20(struct s_143ea3e20_0 *a1, struct s_143ea3e20_1 *a2);
void sub_143ea4480(struct s_143ea4480_0 *a1, struct class_14671a1e0 *a2);
uint64_t sub_143ea46a0(struct s_143ea46a0_0 *a1, struct class_14671a1e0 *a2);
void sub_143ea48e0(struct s_143ea48e0_0 *a1, struct s_143ea48e0_1 *a2);

#ifdef __cplusplus
}
#endif
