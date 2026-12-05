#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bc33c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint8_t _pad_0x51[1];
    uint8_t f0x52_8;
    uint8_t f0x53_8;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc33c0_1) == 92, "");

struct s_141bc33c0_1;

void sub_141bc33c0(void *a1, struct s_141bc33c0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
