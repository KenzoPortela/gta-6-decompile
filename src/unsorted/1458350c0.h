#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458350c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458350c0_0) == 80, "");

struct s_1458350c0_0;

struct s_1458350c0_0 *sub_1458350c0(struct s_1458350c0_0 *a1);

#ifdef __cplusplus
}
#endif
