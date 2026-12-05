#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b7cb60_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7cb60_0) == 140, "");
struct s_142b7cba0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7cba0_0) == 148, "");
struct s_142b7cbe0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7cbe0_0) == 16, "");

struct s_142b7cb60_0;
struct s_142b7cba0_0;
struct s_142b7cbe0_0;

float sub_142b7cb60(struct s_142b7cb60_0 *a1, void *a2, void *a3);
float sub_142b7cba0(struct s_142b7cba0_0 *a1, void *a2, void *a3);
float sub_142b7cbe0(struct s_142b7cbe0_0 *a1, uint128_t a2, float a3);

#ifdef __cplusplus
}
#endif
