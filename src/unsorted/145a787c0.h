#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a787d0_0 {
    uint8_t _pad_0x0[2032];
    uint8_t f0x7f0_8;
    uint8_t _pad_0x7f1[7];
    uint64_t f0x7f8_64;
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a787d0_0) == 2052, "");

struct s_145a787d0_0;

void sub_145a787c0(struct s_145a787d0_0 *a1);
void sub_145a787d0(struct s_145a787d0_0 *a1);

#ifdef __cplusplus
}
#endif
