#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451db5b0_32 s_140014c60_34

struct s_1451db5b0_16 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451db5b0_16) == 48, "");

struct s_1451db5b0_16;

struct s_1451db5b0_16 *sub_1451db5b0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
