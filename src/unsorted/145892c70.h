#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145892c70_32 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
    uint32_t f0x7d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145892c70_32) == 2008, "");

uint64_t sub_145892c70(void);

#ifdef __cplusplus
}
#endif
