#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145879a80_32 s_14030c430_0

struct s_145879a80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145879a80_0) == 16, "");

struct s_145879a80_0;

int8_t sub_145879a80(struct s_145879a80_0 *a1);
int32_t sub_145879b00(void *a1);

#ifdef __cplusplus
}
#endif
