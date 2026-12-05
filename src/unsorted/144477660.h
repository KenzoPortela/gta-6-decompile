#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144477660_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144477660_0) == 32, "");

struct s_144477660_0;

int8_t sub_144477660(struct s_144477660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
