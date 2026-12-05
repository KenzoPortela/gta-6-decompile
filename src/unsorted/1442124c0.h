#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442124c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442124c0_0) == 78, "");

struct s_1442124c0_0;

uint128_t sub_1442124c0(struct s_1442124c0_0 *a1);

#ifdef __cplusplus
}
#endif
