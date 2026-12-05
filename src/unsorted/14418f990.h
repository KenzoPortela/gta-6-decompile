#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14418fa20_32 s_141c80690_1
#define s_14418ff30_0 s_14418fae0_0
#define s_14418fae0_34 s_142579510_2
#define s_14418fae0_35 s_142579510_2

struct s_14418fa20_33 {
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fa20_33) == 1120, "");
struct s_14418fa20_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fa20_34) == 48, "");
struct s_14418fa20_35 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fa20_35) == 21, "");
struct s_14418fae0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[784];
            uint32_t f0x310_32;
            uint8_t _pad_0x314[4];
            uint8_t f0x318_8;
            uint8_t f0x319_8;
            uint8_t f0x31a_8;
            uint8_t _pad_0x31b[5];
            union { uint32_t f0x320_32; float f0x320_f32; };
            uint32_t f0x324_32;
            union { uint32_t f0x328_32; float f0x328_f32; };
            union { uint32_t f0x32c_32; float f0x32c_f32; };
            union { uint32_t f0x330_32; float f0x330_f32; };
            uint32_t f0x334_32;
            uint8_t _pad_0x338[32];
            uint64_t f0x358_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[792];
            uint16_t f0x318_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fae0_0) == 864, "");
struct s_14418fae0_32 {
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fae0_32) == 1120, "");
struct s_14418fae0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[33];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fae0_33) == 136, "");
struct s_14418fe30_32 {
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fe30_32) == 1120, "");
struct s_14418fe30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418fe30_33) == 100, "");
struct s_14418ff30_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14418ff30_32) == 80, "");
#define s_14418fa20_0 class_1465af400
#define s_14418fe30_0 class_1465af400

struct class_1465af400;
struct s_141c80690_1;

extern const uint8_t g_1465af400[];

void sub_14418fa20(struct class_1465af400 *a1);
int32_t sub_14418fae0(struct class_1465af400 *a1);
void sub_14418fe30(struct class_1465af400 *a1);
int32_t sub_14418ff30(struct class_1465af400 *a1);

#ifdef __cplusplus
}
#endif
