#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14370c100_2 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34579];
    uint8_t f0xb26f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370c100_2) == 45680, "");

struct s_14370c100_2;

int8_t class_1464fec30__vf11(uint64_t a1, uint64_t a2, struct s_14370c100_2 *a3);

#ifdef __cplusplus
}
#endif
