#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143832800_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143832800_0) == 12, "");

struct s_143832800_0;

void sub_143832800(struct s_143832800_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
