#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145473810_0 s_140b1b1d0_33

struct s_145473810_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145473810_32) == 72, "");

struct s_140b1b1d0_33;

void sub_145473810(struct s_145473810_0 *a1, void *a2, int32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
