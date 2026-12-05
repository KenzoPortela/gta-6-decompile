#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413b42f0_0 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b42f0_0) == 301, "");

struct s_1413b42f0_0;

void sub_1413b42f0(struct s_1413b42f0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
