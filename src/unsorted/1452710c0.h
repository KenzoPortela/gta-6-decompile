#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452710c0_33 s_14007c710_32

struct s_1452710c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452710c0_32) == 72, "");

void sub_1452710c0(void);

#ifdef __cplusplus
}
#endif
