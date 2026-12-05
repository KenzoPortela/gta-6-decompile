#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14504ead0_0 s_14003bdc0_0
#define s_14504e610_1 s_140014c20_0
#define s_14504e610_33 s_1431afb70_39
#define s_14504ebe0_1 s_14504e610_34
#define s_14504e940_33 s_14000b8b0_2

struct s_14504e610_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504e610_32) == 81, "");
struct s_14504e610_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[1];
            uint8_t f0xf_8;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504e610_34) == 48, "");
struct s_14504e820_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[72];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[12];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[7];
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504e820_0) == 158, "");
struct s_14504e940_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[96];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[13];
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504e940_0) == 158, "");
struct s_14504e940_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504e940_32) == 24, "");
struct s_14504ead0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[3];
            uint8_t f0x2b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504ead0_1) == 44, "");

struct class_146677c80;
struct s_14003bdc0_0;
struct s_140014c20_0;
struct s_14504e820_0;
struct s_14504e940_0;
struct s_14003bdc0_0;
struct s_14504ead0_1;
struct s_14504e610_34;

int32_t sub_14504e810(void);
uint64_t sub_14504e820(struct s_14504e820_0 *a1);
uint64_t sub_14504e940(struct s_14504e940_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4);
uint128_t sub_14504ead0(struct s_14504ead0_0 *a1, struct s_14504ead0_1 *a2);
void sub_14504ebe0(struct s_14003bdc0_0 *a1, struct s_14504ebe0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
