#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df7500_32 s_140001140_32
#define s_140aeb590_16 s_1406b19e0_16

struct s_143df74d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df74d0_0) == 16, "");

struct s_1406b19e0_16;
struct s_143df74d0_0;

struct s_140aeb590_16 *sub_143df74d0(struct s_143df74d0_0 *a1);
struct s_140aeb590_16 *sub_143df7500(void *a1);

#ifdef __cplusplus
}
#endif
