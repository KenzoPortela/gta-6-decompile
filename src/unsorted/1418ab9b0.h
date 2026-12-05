#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418ab9c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ab9c0_0) == 21, "");

struct s_1418ab9c0_0;

void sub_1418ab9b0(uint64_t a1, struct s_1418ab9c0_0 *a2);
struct s_1418ab9c0_0 *sub_1418ab9c0(struct s_1418ab9c0_0 *a1);

#ifdef __cplusplus
}
#endif
