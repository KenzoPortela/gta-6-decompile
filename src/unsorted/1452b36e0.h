#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b36e0_32 s_1402e61b0_35

struct s_1452b36e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2144];
    uint32_t f0x868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b36e0_0) == 2156, "");

struct s_1452b36e0_0;

void sub_1452b36e0(struct s_1452b36e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
