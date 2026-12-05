#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d89b90_32 s_1400262f0_0

struct s_144d89b90_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d89b90_0) == 128, "");

struct s_144d89b90_0;

int8_t sub_144d89b90(struct s_144d89b90_0 *a1);

#ifdef __cplusplus
}
#endif
