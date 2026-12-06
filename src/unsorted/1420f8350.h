#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f8350_32 s_140065f80_16

struct s_1420f8350_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2608];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[52];
    union { uint32_t f0xa7c_32; float f0xa7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f8350_0) == 2688, "");

struct s_1420f8350_0;

void sub_1420f8350(struct s_1420f8350_0 *a1);

#ifdef __cplusplus
}
#endif
