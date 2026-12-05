#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14380e150_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e150_0) == 172, "");
struct s_14380e150_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e150_32) == 44, "");

struct s_14380e150_0;

float sub_14380e150(struct s_14380e150_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
