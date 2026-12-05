#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418d53f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d53f0_0) == 17, "");

struct s_1418d53f0_0;

void sub_1418d53e0(uint64_t a1, struct s_1418d53f0_0 *a2);
struct s_1418d53f0_0 *sub_1418d53f0(struct s_1418d53f0_0 *a1);

#ifdef __cplusplus
}
#endif
