#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144542d20_35 s_1400b2010_0
#define s_144543560_32 s_1400b2010_0
#define s_144543670_32 s_1400b2010_0
#define s_144543800_35 s_1400b2010_0
#define s_144542d20_0 s_14018e5b0_0
#define s_144543560_0 s_14018e5b0_0
#define s_144543670_0 s_14018e5b0_0
#define s_144543800_0 s_14018e5b0_0
#define s_144542d20_34 s_14396d860_32
#define s_144542c70_32 s_140001830_35
#define s_144542ca0_16 s_1400dbe70_16
#define s_144542ce0_0 s_140032520_38
#define s_144542d20_32 s_140080cb0_32
#define s_144542d20_33 s_140001440_32
#define s_144542d20_37 s_140001440_32
#define s_144542d20_38 s_140001440_32
#define s_144542d20_39 s_140481a60_33
#define s_144542d20_40 s_140080cb0_32
#define s_144542d20_41 s_1401279b0_32
#define s_144542d20_42 s_140080cb0_32
#define s_144542d20_43 s_1401279b0_32
#define s_144542d20_44 s_140001440_32
#define s_144542d20_45 s_1401279b0_32
#define s_144543670_34 s_140001440_32
#define s_144543670_35 s_140001440_32
#define s_144543670_36 s_140001440_32
#define s_144543800_33 s_14001cf20_0
#define s_144543800_34 s_1400bf940_16
#define s_144543800_37 s_140051d40_34
#define s_144543800_38 s_140051d40_34
#define s_144543800_39 s_140080cb0_32

struct s_144542d20_1 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144542d20_1) == 87, "");
struct s_144542d20_36 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144542d20_36) == 148, "");
struct s_144543670_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint64_t f0x7c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144543670_33) == 132, "");
struct s_144543800_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[148];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
            uint64_t f0x9c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144543800_36) == 164, "");
#define s_144542bd0_32 class_1465fb480
#define s_144543800_32 class_1465fb480

struct class_14662cdd0;
struct s_1400dbe70_16;
struct s_140032520_38;
struct s_144542d20_1;

void *class_14662cdd0__vf7(uint64_t a1, void *a2);
uint64_t class_14662cdd0__vf8(void);
void sub_144542ce0(struct s_144542ce0_0 *a1, uint8_t a2);
uint64_t sub_144542d20(struct class_14662cdd0 *a1, struct s_144542d20_1 *a2);
void sub_144543560(struct class_14662cdd0 *a1, uint8_t a2, void *a3, uint128_t a4);
void sub_144543670(struct class_14662cdd0 *a1, uint8_t a2, uint128_t a3);
void sub_144543800(struct class_14662cdd0 *a1);

#ifdef __cplusplus
}
#endif
