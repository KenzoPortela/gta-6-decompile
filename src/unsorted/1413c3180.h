#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413c3180_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3180_32) == 192, "");

__regs_t sub_1413c3180(uint32_t a1);
int32_t sub_1413c31c0(void *a1);

#ifdef __cplusplus
}
#endif
