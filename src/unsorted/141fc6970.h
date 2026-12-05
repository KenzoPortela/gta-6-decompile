#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc6970_0 s_141e0d660_0

struct s_141fc6970_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc6970_32) == 56, "");

struct s_141e0d660_0;

void sub_141fc6970(struct s_141fc6970_0 *a1);

#ifdef __cplusplus
}
#endif
