#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f55dc0_0 s_140005030_32
#define s_142f55dc0_32 s_140001440_34
#define s_142f55dc0_33 s_140050480_35

struct s_142f55dc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[804];
    uint32_t f0x32c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f55dc0_34) == 816, "");

struct s_140005030_32;

void sub_142f55dc0(struct s_142f55dc0_0 *a1);

#ifdef __cplusplus
}
#endif
