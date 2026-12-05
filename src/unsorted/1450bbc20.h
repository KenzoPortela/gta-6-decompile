#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450bbc20_32 {
    uint8_t _pad_0x0[252];
    uint64_t f0xfc_64;
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bbc20_32) == 276, "");

struct class_1466d2250;

uint128_t sub_1450bbcf0(uint128_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
