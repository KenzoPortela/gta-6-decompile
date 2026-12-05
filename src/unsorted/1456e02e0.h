#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456e02e0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[964];
    uint8_t f0x430_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e02e0_0) == 1073, "");

struct s_1456e02e0_0;

uint64_t sub_1456e02e0(struct s_1456e02e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
