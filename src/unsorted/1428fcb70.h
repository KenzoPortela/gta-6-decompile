#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428fcca0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428fcca0_0) == 68, "");

struct s_1428fcca0_0;

void sub_1428fcb70(struct s_1428fcca0_0 *a1, uint32_t a2, int32_t a3, uint64_t a4);
void sub_1428fcca0(struct s_1428fcca0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
