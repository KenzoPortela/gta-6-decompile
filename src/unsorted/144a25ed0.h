#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a25ed0_1 s_1408065c0_2

struct s_144a25ed0_3 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a25ed0_3) == 77, "");

struct s_1408065c0_2;
struct s_144a25ed0_3;

uint64_t sub_144a25ed0(void *a1, struct s_144a25ed0_1 *a2, uint32_t a3, struct s_144a25ed0_3 *a4);

#ifdef __cplusplus
}
#endif
