#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a8d770_0 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint16_t f0x2a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a8d770_0) == 678, "");

struct s_145a8d770_0;

void sub_145a8d770(struct s_145a8d770_0 *a1);

#ifdef __cplusplus
}
#endif
