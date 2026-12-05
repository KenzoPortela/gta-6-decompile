#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14426f760_32 s_140001440_32
#define s_14426f760_33 s_1402772f0_35
#define s_14426f760_35 s_1414a3c10_33
#define s_14426f760_36 s_14000b5b0_33

struct s_14426f760_34 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426f760_34) == 1168, "");

int8_t sub_14426f760(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
