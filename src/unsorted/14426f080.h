#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14426f080_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426f080_32) == 208, "");

int8_t sub_14426f080(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
