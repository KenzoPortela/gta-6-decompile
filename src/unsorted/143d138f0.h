#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d138f0_2 s_1400044d0_32
#define s_143d138f0_32 s_14002e3c0_35
#define s_143d138f0_33 s_141782060_33

struct s_143d138f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d138f0_0) == 48, "");

struct s_143d138f0_0;
struct s_1400044d0_32;

void sub_143d138f0(struct s_143d138f0_0 *a1, void *a2, struct s_143d138f0_2 *a3);

#ifdef __cplusplus
}
#endif
