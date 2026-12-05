#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143016a10_32 s_140001440_32

struct s_143016a10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143016a10_0) == 16, "");

struct s_143016a10_0;

uint64_t sub_143016a10(struct s_143016a10_0 *a1);

#ifdef __cplusplus
}
#endif
