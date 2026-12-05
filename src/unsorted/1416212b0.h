#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416212b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416212b0_0) == 105, "");

struct s_1416212b0_0;

void sub_1416212b0(struct s_1416212b0_0 *a1);
void *sub_1416213b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
