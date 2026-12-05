#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457b6d10_0 s_1416c45e0_0

struct s_1457b6d10_1 {
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b6d10_1) == 61, "");
struct s_1457b6ef0_0 {
    uint8_t _pad_0x0[168];
    union { uint64_t f0xa8_64; double f0xa8_f64; };
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b6ef0_0) == 177, "");
#define s_1457b6ea0_0 class_146627e80

struct class_146627e80;
struct s_1416c45e0_0;
struct s_1457b6d10_1;
struct s_1457b6ef0_0;

void sub_1457b6d10(struct s_1457b6d10_0 *a1, struct s_1457b6d10_1 *a2);
uint64_t sub_1457b6ea0(struct class_146627e80 *a1, void *a2);
double sub_1457b6ef0(struct s_1457b6ef0_0 *a1, double a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
