#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d1dc0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[39];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d1dc0_0) == 64, "");

struct s_1458d1dc0_0;

struct s_1458d1dc0_0 *sub_1458d1dc0(struct s_1458d1dc0_0 *a1);

#ifdef __cplusplus
}
#endif
