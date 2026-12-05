#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ef0530_1 {
    uint8_t _pad_0x0[131070];
    uint16_t f0x1fffe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef0530_1) == 131072, "");

struct s_143ef0530_1;

uint64_t sub_143ef0530(void *a1, struct s_143ef0530_1 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6);

#ifdef __cplusplus
}
#endif
