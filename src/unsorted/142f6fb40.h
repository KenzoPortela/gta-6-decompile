#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f6fb40_0 {
    uint8_t _pad_0x0[1812];
    uint32_t f0x714_32;
    uint32_t f0x718_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f6fb40_0) == 1820, "");

struct s_142f6fb40_0;

uint64_t sub_142f6fb40(struct s_142f6fb40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
