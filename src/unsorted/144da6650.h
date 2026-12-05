#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da6650_32 s_14015e250_0

struct s_144da6650_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[64];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6650_0) == 340, "");

struct s_144da6650_0;

void *sub_144da6650(struct s_144da6650_0 *a1);

#ifdef __cplusplus
}
#endif
