#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453cea80_0 {
    uint8_t _pad_0x0[200];
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cea80_0) == 204, "");

struct s_1453cea80_0;

int8_t sub_1453cea80(struct s_1453cea80_0 *a1);

#ifdef __cplusplus
}
#endif
