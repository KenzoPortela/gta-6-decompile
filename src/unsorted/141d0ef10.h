#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d0ef10_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ef10_1) == 258, "");
struct s_141d0ef10_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[100];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ef10_32) == 121, "");
struct s_141d0ef10_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ef10_33) == 24, "");
struct s_141d0ef10_34 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0ef10_34) == 304, "");
#define s_141d0ef10_0 class_1465bf0d0

struct class_1465bf0d0;
struct s_141d0ef10_1;

uint64_t sub_141d0ef10(struct class_1465bf0d0 *a1, struct s_141d0ef10_1 *a2, float a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
