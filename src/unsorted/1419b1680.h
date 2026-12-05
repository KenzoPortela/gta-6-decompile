#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419b1680_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[92];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1680_0) == 136, "");

struct s_1419b1680_0;

struct s_1419b1680_0 *sub_1419b1680(struct s_1419b1680_0 *a1);

#ifdef __cplusplus
}
#endif
