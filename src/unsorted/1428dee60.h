#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428dee60_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dee60_16) == 40, "");

struct s_1428dee60_16;

struct s_1428dee60_16 *sub_1428dee60(void);

#ifdef __cplusplus
}
#endif
