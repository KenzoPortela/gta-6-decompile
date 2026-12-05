#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efe110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efe110_32) == 32, "");

int8_t sub_145efe110(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
