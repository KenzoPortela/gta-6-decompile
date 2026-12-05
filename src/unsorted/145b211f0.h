#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b211f0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[4];
    uint8_t f0x84_8;
    uint8_t f0x85_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b211f0_0) == 134, "");

struct s_145b211f0_0;

void sub_145b211f0(struct s_145b211f0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
