#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145106410_0 s_1400095e0_32
#define s_145106740_0 s_145106410_0
#define s_145106740_1 s_145106410_1
#define s_145106530_2 s_14001b020_1

struct s_145106410_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[4];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t f0x5e_8;
            uint8_t f0x5f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[93];
            uint16_t f0x5d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145106410_1) == 96, "");
struct s_145106530_3 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145106530_3) == 60, "");

struct s_1400095e0_32;
struct s_145106410_1;
struct s_14001b020_1;
struct s_145106530_3;
struct s_1400095e0_32;
struct s_145106410_1;

void sub_145106410(struct s_145106410_0 *a1, struct s_145106410_1 *a2, void *a3);
void sub_145106530(void *a1, void *a2, struct s_145106530_2 *a3, struct s_145106530_3 *a4);
void sub_145106740(struct s_145106740_0 *a1, struct s_145106740_1 *a2);
void sub_145106870(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
