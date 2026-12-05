#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ba6520_1 s_14128f0b0_3
#define s_143ba6520_32 s_1403979d0_38

struct s_143ba6520_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba6520_2) == 24, "");

struct s_14128f0b0_3;
struct s_143ba6520_2;

void sub_143ba6520(float a1, struct s_143ba6520_1 *a2, struct s_143ba6520_2 *a3);

#ifdef __cplusplus
}
#endif
