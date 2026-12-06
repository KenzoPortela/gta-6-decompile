#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143091cb0_0 {
    uint8_t _pad_0x0[512];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143091cb0_0) == 513, "");

struct s_143091cb0_0;

uint64_t sub_143091cb0(struct s_143091cb0_0 *a1);

#ifdef __cplusplus
}
#endif
