#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d1eb0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d1eb0_0) == 36, "");

struct s_1458d1eb0_0;

struct s_1458d1eb0_0 *sub_1458d1eb0(struct s_1458d1eb0_0 *a1);

#ifdef __cplusplus
}
#endif
