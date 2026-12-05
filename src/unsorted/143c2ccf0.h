#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2ccf0_0 s_140007b80_0
#define s_143c2ccf0_33 s_142f38c30_34

struct s_143c2ccf0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2ccf0_32) == 40, "");

struct s_140007b80_0;

int8_t sub_143c2ccf0(struct s_143c2ccf0_0 *a1);

#ifdef __cplusplus
}
#endif
