#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14136b430_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b430_32) == 24, "");
struct s_14136b430_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b430_33) == 48, "");

struct s_14136b480_0;

void sub_14136b3f0(uint32_t a1, uint32_t a2, uint8_t a3);
float sub_14136b430(struct s_14136b480_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
