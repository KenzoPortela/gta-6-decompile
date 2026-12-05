#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436177b0_0 s_1400016d0_33

struct s_1436177b0_32 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436177b0_32) == 4136, "");

struct s_1400016d0_33;

void *sub_1436177b0(struct s_1436177b0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
