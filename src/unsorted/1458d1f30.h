#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d1f30_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d1f30_0) == 32, "");

struct s_1458d1f30_0;

struct s_1458d1f30_0 *sub_1458d1f30(struct s_1458d1f30_0 *a1);

#ifdef __cplusplus
}
#endif
