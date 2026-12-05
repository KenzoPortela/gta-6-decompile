#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b9ab0_34 s_140057960_0

struct s_1415b9ab0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[793];
    uint8_t f0x349_8;
    uint8_t _pad_0x34a[5];
    uint8_t f0x34f_8;
    uint8_t _pad_0x350[1];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9ab0_32) == 850, "");
struct s_1415b9ab0_33 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9ab0_33) == 840, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

int8_t sub_1415b9ab0(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
