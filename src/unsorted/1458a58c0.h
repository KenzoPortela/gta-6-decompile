#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458a58d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a58d0_0) == 24, "");

struct s_1458a58d0_0;

void sub_1458a58c0(uint64_t a1, struct s_1458a58d0_0 *a2);
struct s_1458a58d0_0 *sub_1458a58d0(struct s_1458a58d0_0 *a1);

#ifdef __cplusplus
}
#endif
