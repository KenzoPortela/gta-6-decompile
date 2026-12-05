#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144939790_32 s_1412ec740_0
#define s_144939790_33 s_1412ec740_32
#define s_144939790_34 s_1412ec740_33

struct s_144939790_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[13];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939790_0) == 32, "");

struct s_144939790_0;

int8_t sub_144939790(struct s_144939790_0 *a1);

#ifdef __cplusplus
}
#endif
