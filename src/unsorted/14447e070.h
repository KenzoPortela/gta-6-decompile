#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14447e070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447e070_0) == 40, "");

struct s_14447e070_0;

void sub_14447e070(struct s_14447e070_0 *a1);

#ifdef __cplusplus
}
#endif
