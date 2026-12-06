#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a1b660_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[59];
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b660_0) == 68, "");

struct s_141a1b660_0;

struct s_141a1b660_0 *sub_141a1b630(void);
struct s_141a1b660_0 *sub_141a1b660(struct s_141a1b660_0 *a1);

#ifdef __cplusplus
}
#endif
