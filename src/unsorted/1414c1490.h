#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414c1490_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint64_t f0x10c_64;
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1490_0) == 277, "");

struct s_1414c1490_0;

void sub_1414c1490(struct s_1414c1490_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
