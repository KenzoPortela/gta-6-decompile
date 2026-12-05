#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423ad620_0 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[224];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ad620_0) == 548, "");

struct s_1423ad620_0;

void sub_1423ad620(struct s_1423ad620_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
