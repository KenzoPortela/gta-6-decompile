#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d6c800_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[244];
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[1];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c800_0) == 274, "");
struct s_143d6c800_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c800_32) == 1096, "");
struct s_143d6c800_33 {
    uint8_t _pad_0x0[2528];
    uint64_t f0x9e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c800_33) == 2536, "");

struct s_143d6c800_0;

uint64_t sub_143d6c800(struct s_143d6c800_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
