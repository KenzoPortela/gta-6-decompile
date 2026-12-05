#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c0920_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2380];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[16];
    uint64_t f0x970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c0920_0) == 2424, "");

struct s_1455c0920_0;

struct s_1455c0920_0 *sub_1455c0920(struct s_1455c0920_0 *a1);

#ifdef __cplusplus
}
#endif
