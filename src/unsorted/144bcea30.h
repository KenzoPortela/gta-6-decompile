#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bcea30_32 s_14020bbd0_32

struct s_144bcea30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bcea30_0) == 20, "");

struct s_144bcea30_0;

uint64_t sub_144bcea30(struct s_144bcea30_0 *a1);

#ifdef __cplusplus
}
#endif
