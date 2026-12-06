#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd8d90_32 s_140b5adc0_32

struct s_141bd8d90_0 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd8d90_0) == 768, "");

struct s_141bd8d90_0;

uint64_t sub_141bd8d90(struct s_141bd8d90_0 *a1);

#ifdef __cplusplus
}
#endif
