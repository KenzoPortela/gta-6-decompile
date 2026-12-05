#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf4430_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[76];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf4430_0) == 136, "");

struct s_141cf4430_0;

uint128_t sub_141cf4430(struct s_141cf4430_0 *a1);

#ifdef __cplusplus
}
#endif
