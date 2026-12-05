#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c73b40_0 s_140001440_32
#define s_143c73b40_32 s_140001440_32
#define s_143c73b40_33 s_140007210_32
#define s_143c73b40_34 s_140001440_32
#define s_143c73b40_35 s_140a39530_32

struct s_143c73b40_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[248];
    uint8_t f0x1cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c73b40_36) == 461, "");

struct s_140001440_32;

int32_t sub_143c73b40(struct s_143c73b40_0 *a1);

#ifdef __cplusplus
}
#endif
