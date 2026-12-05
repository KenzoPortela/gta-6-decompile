#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ad9550_32 s_140001550_33

struct s_143ad9550_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ad9550_0) == 41, "");

struct s_143ad9550_0;

void sub_143ad9550(struct s_143ad9550_0 *a1);

#ifdef __cplusplus
}
#endif
