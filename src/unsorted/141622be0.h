#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141622be0_32 s_14030c430_0

struct s_141622be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622be0_0) == 16, "");

struct s_141622be0_0;

void *sub_141622be0(struct s_141622be0_0 *a1);
uint128_t sub_141622c70(void *a1);

#ifdef __cplusplus
}
#endif
