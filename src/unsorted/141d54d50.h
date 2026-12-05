#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d54d50_0 s_1403dd990_0

struct s_141d54d50_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d54d50_1) == 48, "");

struct s_1403dd990_0;
struct s_141d54d50_1;

struct s_141d54d50_0 *sub_141d54d50(struct s_141d54d50_0 *a1, struct s_141d54d50_1 *a2);

#ifdef __cplusplus
}
#endif
