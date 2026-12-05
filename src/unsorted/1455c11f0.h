#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c11f0_0 {
    uint8_t _pad_0x0[74432];
    uint64_t f0x122c0_64;
    uint64_t f0x122c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c11f0_0) == 74448, "");

struct s_1455c11f0_0;

void sub_1455c11f0(struct s_1455c11f0_0 *a1);

#ifdef __cplusplus
}
#endif
