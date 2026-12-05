#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b4130_0 s_140003730_35

struct s_1416b4130_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4130_1) == 68, "");

struct s_140003730_35;
struct s_1416b4130_1;

uint128_t sub_1416b4130(struct s_1416b4130_0 *a1, struct s_1416b4130_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
