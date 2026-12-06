#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145161050_32 s_140293fd0_32
#define s_1451612c0_0 s_140293fd0_32
#define s_1451612e0_0 s_145161050_3
#define s_145161330_0 s_145161050_3
#define s_145161050_33 s_1400065c0_32
#define s_145161050_34 s_1401d94c0_38
#define s_145161050_35 s_140003a10_33
#define s_145161050_36 s_140001830_35
#define s_1451612e0_1 s_140064f50_2
#define s_145161330_34 s_140096f50_41

struct s_145161050_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161050_3) == 48, "");
struct s_145161330_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161330_32) == 16, "");
struct s_145161330_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161330_33) == 16, "");
#define s_145161050_0 class_14659e760

#define s_145161050_0 class_14659e760
struct class_14659e760;
struct s_145161050_3;
struct s_140293fd0_32;
struct s_145161050_3;
struct s_140064f50_2;
struct s_145161050_3;

void sub_145161050(struct s_145161050_0 *a1, void *a2, uint64_t a3, struct s_145161050_3 *a4);
void *sub_1451612c0(struct s_1451612c0_0 *a1, void *a2, uint64_t a3);
int8_t sub_1451612d0(uint8_t a1);
void sub_1451612e0(struct s_1451612e0_0 *a1, struct s_1451612e0_1 *a2, uint64_t a3);
void *sub_145161330(struct s_145161330_0 *a1);

#ifdef __cplusplus
}
#endif
