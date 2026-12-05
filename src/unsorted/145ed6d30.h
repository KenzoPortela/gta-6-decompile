#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed6d30_0 {
    uint8_t _pad_0x0[2060];
    uint32_t f0x80c_32;
    uint64_t f0x810_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6d30_0) == 2072, "");

struct s_145ed6d30_0;

void sub_145ed6d30(struct s_145ed6d30_0 *a1);

#ifdef __cplusplus
}
#endif
