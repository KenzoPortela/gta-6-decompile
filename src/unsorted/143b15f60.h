#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b15f60_0 {
    uint8_t _pad_0x0[3140];
    uint32_t f0xc44_32;
    uint8_t _pad_0xc48[520];
    uint32_t f0xe50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b15f60_0) == 3668, "");

struct s_143b15f60_0;

void sub_143b15f60(struct s_143b15f60_0 *a1);

#ifdef __cplusplus
}
#endif
