#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457249d0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[132];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457249d0_0) == 258, "");

struct s_1457249d0_0;

int8_t sub_1457249d0(struct s_1457249d0_0 *a1);

#ifdef __cplusplus
}
#endif
