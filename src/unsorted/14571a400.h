#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571a750_32 s_1400016d0_33
#define s_14571a400_0 s_140321750_0
#define s_14571a750_0 s_140321750_0
#define s_14571a400_34 s_14050c730_0
#define s_14571a400_33 s_140e21820_32
#define s_14571a400_35 s_140001440_34
#define s_14571a750_2 s_1416eb680_33
#define s_14571a750_33 s_14069c560_0
#define s_1412930b0_1 s_140090fb0_0

struct s_14571a400_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[16];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[75];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[40];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[480];
            uint8_t f0x284_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571a400_32) == 645, "");

struct class_1463fc300;
struct s_140090fb0_0;
struct s_1416eb680_33;

int32_t sub_14571a400(struct class_1463fc300 *a1);
void sub_14571a740(uint32_t a1);
int32_t sub_14571a750(struct class_1463fc300 *a1, struct s_1412930b0_1 *a2, struct s_14571a750_2 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
