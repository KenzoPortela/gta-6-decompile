#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145439790_0 s_140233fd0_0

struct s_145439790_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[436];
    uint8_t f0x1bc_8;
    uint8_t f0x1bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145439790_32) == 446, "");

struct s_140233fd0_0;

int32_t sub_145439790(struct s_145439790_0 *a1);

#ifdef __cplusplus
}
#endif
