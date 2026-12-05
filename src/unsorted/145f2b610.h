#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f2b610_0 s_14046d820_33

struct s_145f2b610_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1292];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f2b610_32) == 1304, "");

struct s_14046d820_33;

void sub_145f2b610(struct s_145f2b610_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
