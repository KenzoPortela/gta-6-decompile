#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423cc490_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cc490_0) == 152, "");

struct s_1423cc490_0;

int32_t sub_1423cc490(struct s_1423cc490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
