#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d24860_32 s_140001550_32
#define s_145d24860_33 s_140003a10_33
#define s_145d24860_34 s_140003fc0_33
#define s_145d24860_35 s_140003a10_33

struct s_145d24860_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[136];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[132];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d24860_0) == 472, "");

struct s_145d24860_0;

struct s_145d24860_0 *sub_145d24860(struct s_145d24860_0 *a1);

#ifdef __cplusplus
}
#endif
