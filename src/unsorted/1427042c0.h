#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427042c0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427042c0_0) == 172, "");

struct s_1427042c0_0;

int32_t sub_1427042c0(struct s_1427042c0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
