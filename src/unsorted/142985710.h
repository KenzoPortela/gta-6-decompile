#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142985710_32 s_140003730_35

struct s_142985710_33 {
    uint8_t _pad_0x0[956];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[2184];
    uint64_t f0xc48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142985710_33) == 3152, "");

void sub_142985710(int32_t a1, uint8_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
