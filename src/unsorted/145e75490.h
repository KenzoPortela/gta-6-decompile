#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e75490_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e75490_0) == 56, "");

struct s_145e75490_0;

uint64_t sub_145e75490(struct s_145e75490_0 *a1);

#ifdef __cplusplus
}
#endif
