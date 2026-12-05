#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426ec460_32 s_140c10c20_0
#define s_1426ed2c0_1 s_140c10c20_0
#define s_1426ed2c0_32 s_140c10c20_0
#define s_1426ec460_34 s_1426ec460_33
#define s_1426ed340_0 s_1401416f0_33
#define s_1426ed370_0 s_140003fc0_0
#define s_1426ed4a0_1 s_1400095e0_32

struct s_1426ec460_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[68];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint16_t f0x82_16;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint16_t f0x92_16;
            uint8_t _pad_0x94[4];
            uint64_t f0x98_64;
            uint16_t f0xa0_16;
            uint16_t f0xa2_16;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint16_t f0xb0_16;
            uint16_t f0xb2_16;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint16_t f0xc0_16;
            uint16_t f0xc2_16;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint16_t f0xd0_16;
            uint16_t f0xd2_16;
            uint8_t _pad_0xd4[20];
            uint32_t f0xe8_32;
            uint8_t f0xec_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ec460_33) == 237, "");
struct s_1426ed2c0_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ed2c0_0) == 296, "");
#define s_1426ec460_16 class_146217780

struct class_146217780;
#define s_1426ec460_16 class_146217780
struct class_146217780;
struct s_1426ed2c0_0;
struct s_140c10c20_0;
struct s_1401416f0_33;
struct s_140003fc0_0;
struct s_1400095e0_32;

void sub_1426ed2c0(struct s_1426ed2c0_0 *a1, struct s_1426ed2c0_1 *a2);
void sub_1426ed340(struct s_1426ed340_0 *a1, void *a2);
struct s_1426ed370_0 *sub_1426ed370(struct s_1426ed370_0 *a1, struct s_1426ed4a0_1 *a2);

#ifdef __cplusplus
}
#endif
