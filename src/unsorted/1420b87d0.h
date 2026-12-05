#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420b87d0_0 {
    uint8_t _pad_0x0[2706];
    uint8_t f0xa92_8;
    uint8_t _pad_0xa93[251];
    uint8_t f0xb8e_8;
    uint8_t _pad_0xb8f[1];
    uint32_t f0xb90_32;
    uint32_t f0xb94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b87d0_0) == 2968, "");

struct s_1420b87d0_0;

void sub_1420b87d0(struct s_1420b87d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
