#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c91be0_0 {
    uint8_t _pad_0x0[28352];
    uint32_t f0x6ec0_32;
    uint8_t _pad_0x6ec4[20];
    uint32_t f0x6ed8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c91be0_0) == 28380, "");

struct s_143c91be0_0;

void sub_143c91be0(struct s_143c91be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
