#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f28440_1 s_145f28440_0

struct s_145f28440_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f28440_0) == 40, "");

struct s_145f28440_0;
struct s_145f28440_0;

void sub_145f28440(struct s_145f28440_0 *a1, struct s_145f28440_1 *a2);

#ifdef __cplusplus
}
#endif
