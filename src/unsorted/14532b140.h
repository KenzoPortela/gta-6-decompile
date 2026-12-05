#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14532b140_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532b140_0) == 40, "");

struct s_14532b140_0;

int32_t sub_14532b140(struct s_14532b140_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
