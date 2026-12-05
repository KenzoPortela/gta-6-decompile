#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145000690_33 s_1401180c0_34
#define s_145000690_35 s_140025f40_2

struct s_145000690_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000690_0) == 64, "");
struct s_145000690_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000690_32) == 280, "");
struct s_145000690_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[28];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000690_34) == 62, "");

struct s_144f14830_1;
struct s_145000690_0;

void sub_145000690(struct s_145000690_0 *a1, uint32_t a2, struct s_144f14830_1 *a3);

#ifdef __cplusplus
}
#endif
