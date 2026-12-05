#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e96800_32 {
    uint8_t _pad_0x0[10912];
    uint64_t f0x2aa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96800_32) == 10920, "");
struct s_143e96800_33 {
    uint8_t _pad_0x0[16304];
    uint32_t f0x3fb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96800_33) == 16308, "");

void sub_143e96800(uint32_t a1, float a2);

#ifdef __cplusplus
}
#endif
