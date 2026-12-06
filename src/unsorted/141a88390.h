#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a884b0_33 s_1400016d0_33
#define s_141a884b0_34 s_140280e60_34
#define s_141a884b0_35 s_14047f840_33
#define s_141a88aa0_0 s_14047f840_33
#define s_141a884b0_36 s_1405a66d0_1
#define s_141a88390_32 s_140001440_32
#define s_141a88390_35 s_1411e4720_34
#define s_141a884b0_37 s_14041bc50_35
#define s_141a884b0_38 s_14005b270_35
#define s_141a884b0_39 s_14005c700_42
#define s_144ecf9b0_16 s_140f1af60_33

struct s_141a88390_33 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[21];
    uint8_t f0x32d_8;
    uint8_t _pad_0x32e[3];
    uint8_t f0x331_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a88390_33) == 818, "");
struct s_141a88390_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a88390_34) == 4592, "");
struct s_141a884b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[744];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[4];
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[38];
    uint32_t f0x324_32;
    uint32_t f0x328_32;
    uint8_t f0x32c_8;
    uint8_t _pad_0x32d[2];
    uint8_t f0x32f_8;
    uint8_t f0x330_8;
    uint8_t f0x331_8;
    uint8_t _pad_0x332[2];
    uint8_t f0x334_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a884b0_32) == 821, "");
struct s_141a884b0_40 {
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[34];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[10];
    uint8_t f0x32e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a884b0_40) == 815, "");
struct s_141a88a50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[40];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[12];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[32];
            uint8_t f0x80_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a88a50_0) == 129, "");
struct s_141a88aa0_3 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[64];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a88aa0_3) == 88, "");
#define s_141a884b0_0 class_1466d7820

struct class_1466db020;
struct s_141a88a50_0;
struct s_14047f840_33;
struct s_141a88aa0_3;
struct s_140f1af60_33;

uint64_t sub_141a884b0(struct class_1466db020 *a1);
struct s_141a88a50_0 *sub_141a88a50(struct s_141a88a50_0 *a1);
void sub_141a88aa0(struct s_141a88aa0_0 *a1, void *a2, int32_t a3, struct s_141a88aa0_3 *a4);

#ifdef __cplusplus
}
#endif
