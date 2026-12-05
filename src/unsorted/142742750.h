#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142742750_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142742750_0) == 298, "");

struct s_142742750_0;

uint64_t sub_142742750(struct s_142742750_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
