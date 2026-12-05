#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455d52d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[50];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d52d0_0) == 96, "");

struct s_1455d52d0_0;

void *sub_1455d52d0(struct s_1455d52d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
