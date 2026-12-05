#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e11a50_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[108];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e11a50_0) == 152, "");

struct s_141e11a50_0;

int16_t sub_141e11a50(struct s_141e11a50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
