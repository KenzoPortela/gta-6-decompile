#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab0280_0 s_141966950_0
#define s_141ab01d0_32 s_1400705e0_33
#define s_141ab01d0_33 s_140001440_32
#define s_141ab0520_32 s_140001550_32
#define s_141ab0520_33 s_140001550_33

struct s_141ab0280_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[84];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[8];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[431];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[20];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab0280_1) == 684, "");
#define s_141ab0250_0 class_1463ba0c0
#define s_141ab0280_32 class_1466e4b60

struct class_1463fa7c0;
struct class_14665cbc0;
struct class_1466e4b60;
struct s_141966950_0;
struct s_141ab0280_1;

uint64_t sub_141ab0250(struct class_1463fa7c0 *a1, void *a2, uint64_t a3);
void sub_141ab0280(struct s_141ab0280_0 *a1, struct s_141ab0280_1 *a2);

#ifdef __cplusplus
}
#endif
