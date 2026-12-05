#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c1960_33 s_14001cf20_0

struct s_1439c1960_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1960_32) == 129, "");

void sub_1439c1960(uint32_t a1, void *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
