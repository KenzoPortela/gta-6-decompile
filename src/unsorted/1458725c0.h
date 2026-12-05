#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458725d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458725d0_0) == 96, "");

struct s_1458725d0_0;

void sub_1458725c0(uint64_t a1, struct s_1458725d0_0 *a2);
struct s_1458725d0_0 *sub_1458725d0(struct s_1458725d0_0 *a1);

#ifdef __cplusplus
}
#endif
