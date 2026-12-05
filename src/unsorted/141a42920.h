#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a42920_0 {
    uint8_t _pad_0x0[5128];
    uint32_t f0x1408_32;
    uint64_t f0x140c_64;
    uint32_t f0x1414_32;
    uint8_t _pad_0x1418[696];
    uint64_t f0x16d0_64;
    uint32_t f0x16d8_32;
    uint8_t _pad_0x16dc[20];
    uint32_t f0x16f0_32;
    uint8_t f0x16f4_8;
    uint8_t _pad_0x16f5[3];
    uint64_t f0x16f8_64;
    uint32_t f0x1700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42920_0) == 5892, "");

struct s_141a42920_0;

struct s_141a42920_0 *sub_141a42920(struct s_141a42920_0 *a1);

#ifdef __cplusplus
}
#endif
