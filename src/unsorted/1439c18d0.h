#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c18d0_33 s_14001cf20_0

struct s_1439c18d0_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c18d0_32) == 129, "");

void *sub_1439c18d0(uint32_t a1, uint32_t a2, uint8_t a3, float a4);

#ifdef __cplusplus
}
#endif
