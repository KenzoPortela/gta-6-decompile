#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0e0a0_0 s_140123730_33

struct s_141e0e0a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0e0a0_32) == 112, "");

struct s_140123730_33;

void sub_141e0e0a0(struct s_141e0e0a0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
