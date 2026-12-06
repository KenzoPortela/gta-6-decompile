#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c55d40_32 s_1414a8b20_33

struct s_145c55d40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c55d40_0) == 32, "");

struct s_145c55d40_0;

uint64_t sub_145c55d40(struct s_145c55d40_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
