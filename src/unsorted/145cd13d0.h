#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd13d0_16 s_1401457e0_40
#define s_145cd13d0_32 s_1401457e0_32
#define s_145cd13d0_34 s_1401457e0_40

struct s_145cd13d0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd13d0_33) == 240, "");

void sub_145cd13d0(void *a1);

#ifdef __cplusplus
}
#endif
