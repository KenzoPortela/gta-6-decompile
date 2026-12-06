#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b7d800_32 s_1400016d0_33
#define s_144b7d900_32 s_1400016d0_33
#define s_144b7df70_1 s_1400016d0_33
#define s_144b7dfc0_1 s_1400016d0_33
#define s_144b7e2c0_1 s_1400016d0_33
#define s_144b7e4d0_1 s_1400016d0_33
#define s_144b7e620_1 s_1400016d0_33
#define s_144b7e7a0_1 s_1400016d0_33
#define s_144b7e800_2 s_1400016d0_33
#define s_144b7e8b0_2 s_1400016d0_33
#define s_144b7ea10_2 s_140341340_1
#define s_144b7e2c0_32 s_1403e5eb0_0
#define s_144b7e4d0_33 s_1438cfb70_0
#define s_144b7d800_33 s_140500370_32
#define s_144b7d9f0_32 s_140001440_32
#define s_144b7db60_1 s_144b7d9f0_32
#define s_144b7d9f0_34 s_1403b5880_0
#define s_144b7d9f0_36 s_1411ccba0_38
#define s_144b7dab0_32 s_140001440_32
#define s_144b7dd10_1 s_140915cd0_34
#define s_144b7dd10_32 s_140001440_32
#define s_144b7dd10_33 s_140003c30_33
#define s_144b7e4d0_32 s_140082570_33
#define s_144b7e4d0_34 s_140002320_36
#define s_144b7e620_32 s_140013a90_34
#define s_144b7e800_32 s_14025d7f0_33
#define s_144b7e8b0_32 s_140efbab0_34
#define s_141322380_1 s_1400016d0_33
#define s_145224ba0_1 s_1400016d0_33

struct s_144b7d9f0_33 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b7d9f0_33) == 4696, "");
struct s_144b7d9f0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4567];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b7d9f0_35) == 4592, "");
struct s_144b7dab0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b7dab0_33) == 4592, "");
struct s_144b7dab0_34 {
    uint8_t _pad_0x0[10466];
    uint8_t f0x28e2_8;
    uint8_t _pad_0x28e3[429];
    uint32_t f0x2a90_32;
    uint64_t f0x2a94_64;
    uint32_t f0x2a9c_32;
    uint8_t _pad_0x2aa0[16];
    uint32_t f0x2ab0_32;
    uint16_t f0x2ab4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b7dab0_34) == 10934, "");
struct s_144b7dd10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[472];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            union { uint32_t f0x1f8_32; float f0x1f8_f32; };
            uint32_t f0x1fc_32;
            uint32_t f0x200_32;
            uint8_t f0x204_8;
            uint64_t f0x205_64;
            uint8_t _pad_0x20d[35];
            uint64_t f0x230_64;
            uint32_t f0x238_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[524];
            uint32_t f0x20c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b7dd10_0) == 572, "");
#define s_144b7e4d0_0 class_1463ca1c0
#define s_144b7e4d0_35 class_146628a10
#define s_144b7db60_0 class_1466de130
#define s_144b7df70_0 class_1466de130
#define s_144b7dfc0_0 class_1466de130
#define s_144b7e2c0_0 class_1466de130
#define s_144b7e770_0 class_1466de130
#define s_144b7e8b0_0 class_1466de130

struct class_1466de130;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140915cd0_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_1400016d0_33;

void sub_144b7db60(struct class_1466de130 *a1, struct s_144b7db60_1 *a2);
void sub_144b7dd10(struct class_1466de130 *a1, struct s_144b7dd10_1 *a2);
void sub_144b7df70(struct class_1466de130 *a1, struct s_144b7df70_1 *a2);
void sub_144b7dfc0(struct class_1466de130 *a1, struct s_144b7dfc0_1 *a2);
void sub_144b7e2c0(struct class_1466de130 *a1, struct s_144b7e2c0_1 *a2);
void sub_144b7e4d0(struct class_1466de130 *a1, struct s_144b7e4d0_1 *a2);
void sub_144b7e620(struct class_1466de130 *a1, struct s_144b7e620_1 *a2);
void sub_144b7e680(struct s_145224ba0_1 *a1, uint32_t a2);
void sub_144b7e770(struct class_1466de130 *a1, struct s_144b7e7a0_1 *a2);
uint64_t sub_144b7e7a0(void *a1, struct s_144b7e7a0_1 *a2);
void sub_144b7e800(void *a1, void *a2, struct s_144b7e800_2 *a3);
void sub_144b7e8b0(struct class_1466de130 *a1, uint64_t a2, struct s_144b7e8b0_2 *a3);
int8_t sub_144b7e9d0(void *a1, void *a2);
void sub_144b7ea10(struct s_141322380_1 *a1, uint128_t a2, struct s_144b7ea10_2 *a3);

#ifdef __cplusplus
}
#endif
