#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b934d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b934d0_0) == 32, "");

struct s_141b934d0_0;

void sub_141b934d0(struct s_141b934d0_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
