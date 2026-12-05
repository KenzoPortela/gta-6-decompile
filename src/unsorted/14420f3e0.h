#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420f3e0_32 s_14048a0c0_32

struct s_14420f3e0_0 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[2319];
    uint8_t f0xb87_8;
    uint8_t _pad_0xb88[111];
    uint8_t f0xbf7_8;
    uint8_t _pad_0xbf8[3];
    uint8_t f0xbfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f3e0_0) == 3068, "");

struct s_14420f3e0_0;

void sub_14420f3e0(struct s_14420f3e0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
