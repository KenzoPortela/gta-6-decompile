#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e15270_32 s_1400bf940_16

struct s_145e15270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e15270_0) == 24, "");

struct s_145e15270_0;

void sub_145e15270(struct s_145e15270_0 *a1);

#ifdef __cplusplus
}
#endif
