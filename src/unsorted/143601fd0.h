#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_143601fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143601fd0_0) == 26, "");

struct s_143601fd0_0;
struct s_1400704c0_1;

int8_t sub_143601fd0(struct s_143601fd0_0 *a1, struct s_144e6e530_1 *a2);

#ifdef __cplusplus
}
#endif
