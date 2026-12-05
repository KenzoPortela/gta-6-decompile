#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459209d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459209d0_0) == 104, "");

struct s_1459209d0_0;

extern const v256_t g_1461647e0;

struct s_1459209d0_0 *sub_1459209d0(struct s_1459209d0_0 *a1);

#ifdef __cplusplus
}
#endif
