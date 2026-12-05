#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457b80a0_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b80a0_0) == 272, "");

struct s_1457b80a0_0;

struct s_1457b80a0_0 *sub_1457b80a0(struct s_1457b80a0_0 *a1);

#ifdef __cplusplus
}
#endif
