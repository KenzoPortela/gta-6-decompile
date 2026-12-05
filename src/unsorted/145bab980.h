#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bab980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bab980_0) == 117, "");

struct s_145bab980_0;

void sub_145bab980(struct s_145bab980_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
