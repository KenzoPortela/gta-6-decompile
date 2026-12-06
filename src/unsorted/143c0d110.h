#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c0d110_32 s_143c04ca0_32

struct s_143c0d110_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c0d110_0) == 20, "");

struct s_143c0d110_0;

uint64_t sub_143c0d110(struct s_143c0d110_0 *a1);

#ifdef __cplusplus
}
#endif
