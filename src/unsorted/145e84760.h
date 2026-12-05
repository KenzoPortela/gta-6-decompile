#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e84760_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e84760_0) == 121, "");

struct s_145e84760_0;

void sub_145e84760(struct s_145e84760_0 *a1, void *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
