#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452df080_0 s_140007210_32

struct s_1452df080_32 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[32];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452df080_32) == 652, "");

struct s_140007210_32;

void sub_1452df080(struct s_1452df080_0 *a1);

#ifdef __cplusplus
}
#endif
