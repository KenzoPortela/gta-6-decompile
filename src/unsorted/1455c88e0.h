#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c88e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c88e0_0) == 42, "");

struct s_1455c88e0_0;

struct s_1455c88e0_0 *sub_1455c88e0(struct s_1455c88e0_0 *a1, void *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
