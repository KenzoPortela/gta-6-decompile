#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f70a60_2 s_1400548c0_2

struct s_141f70a60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f70a60_0) == 176, "");

struct s_141f70a60_0;
struct s_1400548c0_2;

struct s_141f70a60_0 *sub_141f70a60(struct s_141f70a60_0 *a1, void *a2, struct s_141f70a60_2 *a3);

#ifdef __cplusplus
}
#endif
