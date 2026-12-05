#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457c3fa0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[416];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c3fa0_0) == 428, "");

struct s_1457c3fa0_0;

struct s_1457c3fa0_0 *sub_1457c3fa0(struct s_1457c3fa0_0 *a1);

#ifdef __cplusplus
}
#endif
