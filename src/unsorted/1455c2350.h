#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c2350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c2350_0) == 32, "");

struct s_1455c2350_0;

uint64_t sub_1455c2350(struct s_1455c2350_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
