#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141904ec0_32 s_140bf2610_0
#define s_141905050_34 s_141905050_2
#define s_141905150_3 s_141905050_2
#define s_141905050_32 s_140001550_33
#define s_141905050_33 s_14039dc10_71
#define s_141905150_32 s_140bf4910_32

struct s_141904ec0_2 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904ec0_2) == 56, "");
struct s_141905050_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1080];
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[12];
    union { uint64_t f0x468_64; double f0x468_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905050_2) == 1136, "");
#define s_141905150_0 class_146627e80

struct class_146627e80;
struct s_141904ec0_2;
struct s_141905050_2;
struct s_141905050_2;

int32_t sub_141904ec0(struct class_146627e80 *a1, void *a2, struct s_141904ec0_2 *a3);
void sub_141905150(struct class_146627e80 *a1, void *a2, void *a3, struct s_141905150_3 *a4);

#ifdef __cplusplus
}
#endif
