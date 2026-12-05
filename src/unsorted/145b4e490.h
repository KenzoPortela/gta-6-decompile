#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b4e5b0_32 s_1410898f0_32

struct s_145b4e680_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    union { uint64_t f0x40_64; double f0x40_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b4e680_1) == 72, "");
#define s_145b4e5b0_0 class_146627e80

struct class_146627e80;
#define s_1401272f0_0 class_146627d10
struct class_146627d10;
#define s_145b4e5b0_0 class_146627e80
struct class_146627e80;
struct s_145b4e680_1;

uint64_t sub_145b4e5b0(struct s_145b4e5b0_0 *a1, struct s_1401272f0_0 *a2);
uint64_t sub_145b4e670(uint16_t a1);
void sub_145b4e680(struct class_146627e80 *a1, struct s_145b4e680_1 *a2);

#ifdef __cplusplus
}
#endif
