#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417bd7b0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd7b0_0) == 44, "");

struct s_1417bd7b0_0;

void sub_1417bd7a0(uint64_t a1, struct s_1417bd7b0_0 *a2);
struct s_1417bd7b0_0 *sub_1417bd7b0(struct s_1417bd7b0_0 *a1);

#ifdef __cplusplus
}
#endif
