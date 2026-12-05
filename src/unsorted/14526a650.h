#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14526a650_0 {
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64;
    uint8_t _pad_0x330[778];
    uint8_t f0x63a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526a650_0) == 1595, "");

struct s_14526a650_0;

void sub_14526a650(struct s_14526a650_0 *a1);

#ifdef __cplusplus
}
#endif
