#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414c5200_0 {
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64;
    uint8_t _pad_0x798[8];
    uint64_t f0x7a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5200_0) == 1960, "");

struct s_1414c5200_0;

void *sub_1414c5200(struct s_1414c5200_0 *a1);

#ifdef __cplusplus
}
#endif
