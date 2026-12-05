#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145722840_0 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[8];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[150];
    uint8_t f0x2ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145722840_0) == 747, "");

struct s_145722840_0;

void sub_145722840(struct s_145722840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
