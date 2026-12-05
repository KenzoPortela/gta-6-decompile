#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a6f760_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[193];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a6f760_0) == 238, "");

struct s_143a6f760_0;

int32_t sub_143a6f760(struct s_143a6f760_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
