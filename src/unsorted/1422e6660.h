#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422e6660_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e6660_0) == 36, "");

struct s_1422e6660_0;

int8_t sub_1422e6660(struct s_1422e6660_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
