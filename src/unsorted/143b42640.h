#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b42640_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b42640_0) == 56, "");

struct s_143b42640_0;

void sub_143b42640(struct s_143b42640_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
