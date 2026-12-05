#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eddcc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eddcc0_32) == 24, "");

uint64_t sub_145eddcc0(void);

#ifdef __cplusplus
}
#endif
