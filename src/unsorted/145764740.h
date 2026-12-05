#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145764740_32 s_140001440_32
#define s_145764740_35 s_14050c850_32

struct s_145764740_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[312];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145764740_0) == 340, "");
struct s_145764740_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145764740_33) == 1640, "");
struct s_145764740_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145764740_34) == 40, "");

struct s_145764740_0;

void sub_145764740(struct s_145764740_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
