#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a397e0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[19];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a397e0_0) == 56, "");

struct s_145a397e0_0;

extern const v256_t g_1461791e0;

struct s_145a397e0_0 *sub_145a397e0(struct s_145a397e0_0 *a1);

#ifdef __cplusplus
}
#endif
