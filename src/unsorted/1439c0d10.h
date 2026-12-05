#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439c0d10_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c0d10_32) == 16, "");

int8_t sub_1439c0d10(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
