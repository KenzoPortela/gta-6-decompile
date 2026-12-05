#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bafec0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bafec0_0) == 72, "");

struct s_142bafec0_0;

void sub_142bafeb0(uint64_t a1, struct s_142bafec0_0 *a2);
void sub_142bafec0(struct s_142bafec0_0 *a1);

#ifdef __cplusplus
}
#endif
