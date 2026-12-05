#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143162830_32 s_140244b70_32

struct s_143162830_33 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143162830_33) == 1056, "");

void sub_143162830(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
