#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f2020_32 s_1400016d0_33
#define s_1417f2420_0 s_1400016d0_33
#define s_1417f2020_34 s_1402ee3f0_37
#define s_1417f2020_33 s_140082570_33
#define s_1417f2020_38 s_140d23920_36
#define s_1417f2020_40 s_140003c30_33
#define s_1417f2420_32 s_1402772f0_35
#define s_1417f2420_34 s_140168500_37

struct s_1417f2020_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2020_1) == 88, "");
struct s_1417f2020_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2020_35) == 92, "");
struct s_1417f2020_36 {
    uint8_t _pad_0x0[464];
    uint16_t f0x1d0_16;
    uint8_t _pad_0x1d2[10];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[8];
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[14];
    uint16_t f0x1f8_16;
    uint8_t _pad_0x1fa[6];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint8_t _pad_0x218[16];
    uint16_t f0x228_16;
    uint8_t _pad_0x22a[6];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[12];
    uint16_t f0x248_16;
    uint8_t _pad_0x24a[14];
    uint16_t f0x258_16;
    uint8_t _pad_0x25a[6];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[180];
    uint32_t f0x324_32;
    uint8_t _pad_0x328[4];
    uint32_t f0x32c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2020_36) == 816, "");
struct s_1417f2020_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2020_37) == 24, "");
struct s_1417f2020_39 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2020_39) == 7792, "");
struct s_1417f2420_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f2420_33) == 40, "");
#define s_1417f2020_0 class_146722bb0

struct class_146722bb0;
struct s_1417f2020_1;
struct s_1400016d0_33;

void sub_1417f2020(struct class_146722bb0 *a1, struct s_1417f2020_1 *a2);
int8_t sub_1417f2420(struct s_1417f2420_0 *a1);

#ifdef __cplusplus
}
#endif
