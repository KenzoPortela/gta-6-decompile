#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c38900_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[177];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c38900_0) == 290, "");

struct s_145c38900_0;

void sub_145c38900(struct s_145c38900_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
