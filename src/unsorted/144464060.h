#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144464060_32 s_144463ea0_32

struct s_144464060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144464060_0) == 20, "");

struct s_144464060_0;

uint64_t sub_144464060(struct s_144464060_0 *a1);

#ifdef __cplusplus
}
#endif
