#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457fa830_0 {
    uint8_t _pad_0x0[14352];
    uint32_t f0x3810_32;
    uint32_t f0x3814_32;
    uint64_t f0x3818_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457fa830_0) == 14368, "");

struct s_1457fa830_0;

void sub_1457fa830(struct s_1457fa830_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
