#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff1d30_1 s_1418d8ef0_2

struct s_141ff1d30_0 {
    uint8_t _pad_0x0[2632];
    uint64_t f0xa48_64;
    uint64_t f0xa50_64;
    uint8_t _pad_0xa58[8];
    uint32_t f0xa60_32;
    uint8_t f0xa64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff1d30_0) == 2661, "");

struct s_141ff1d30_0;
struct s_1418d8ef0_2;

int8_t sub_141ff1d30(struct s_141ff1d30_0 *a1, struct s_141ff1d30_1 *a2);

#ifdef __cplusplus
}
#endif
