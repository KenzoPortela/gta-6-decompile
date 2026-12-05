#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcd610_0 s_1400016d0_33
#define s_141fcd610_33 s_14003eee0_32

struct s_141fcd610_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcd610_32) == 28280, "");

struct s_1400016d0_33;

void *sub_141fcd610(struct s_141fcd610_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
