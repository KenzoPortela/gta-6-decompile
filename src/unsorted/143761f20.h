#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143761f20_1 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[2];
    uint16_t f0x22a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143761f20_1) == 556, "");

struct s_143761f20_1;

void sub_143761f20(uint64_t a1, struct s_143761f20_1 *a2);

#ifdef __cplusplus
}
#endif
