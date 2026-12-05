#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f6c160_0 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6c160_0) == 240, "");

struct s_141f6c160_0;

struct s_141f6c160_0 *sub_141f6c160(struct s_141f6c160_0 *a1);

#ifdef __cplusplus
}
#endif
