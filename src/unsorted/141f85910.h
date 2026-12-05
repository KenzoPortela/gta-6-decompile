#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f85910_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4364];
    uint8_t f0x1134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f85910_0) == 4405, "");

struct s_141f85910_0;

int32_t sub_141f85910(struct s_141f85910_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
