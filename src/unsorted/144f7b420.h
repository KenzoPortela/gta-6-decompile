#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f7b420_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[26];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f7b420_0) == 45, "");

struct s_144f7b420_0;

int32_t sub_144f7b420(struct s_144f7b420_0 *a1);

#ifdef __cplusplus
}
#endif
