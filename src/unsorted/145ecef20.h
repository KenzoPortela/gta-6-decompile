#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ecef20_0 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[96];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecef20_0) == 560, "");

struct s_145ecef20_0;

void sub_145ecef20(struct s_145ecef20_0 *a1);

#ifdef __cplusplus
}
#endif
