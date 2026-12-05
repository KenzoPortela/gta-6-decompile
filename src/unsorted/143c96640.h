#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c96640_0 {
    uint8_t _pad_0x0[28128];
    uint32_t f0x6de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c96640_0) == 28132, "");

struct s_143c96640_0;

uint128_t sub_143c96640(struct s_143c96640_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
