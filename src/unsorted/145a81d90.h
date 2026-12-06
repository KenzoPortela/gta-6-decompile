#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a81dc0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a81dc0_0) == 60, "");

struct s_145a81dc0_0;

struct s_145a81dc0_0 *sub_145a81d90(void);
struct s_145a81dc0_0 *sub_145a81dc0(struct s_145a81dc0_0 *a1);

#ifdef __cplusplus
}
#endif
