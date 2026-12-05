#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423e0000_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423e0000_32) == 113, "");

void sub_1423e0000(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
