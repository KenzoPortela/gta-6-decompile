#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a95950_32 s_14045ddf0_32

struct s_143a95950_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a95950_1) == 53, "");

struct s_143a95950_1;

void sub_143a95950(uint64_t a1, struct s_143a95950_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
