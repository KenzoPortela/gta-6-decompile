#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14197e000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e000_0) == 36, "");

struct s_14197e000_0;

struct s_14197e000_0 *sub_14197e000(struct s_14197e000_0 *a1);

#ifdef __cplusplus
}
#endif
