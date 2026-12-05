#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d87f00_1 {
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d87f00_1) == 920, "");

struct s_144d87f00_1;

void sub_144d87ef0(struct s_144d87f00_1 *a1, void *a2, void *a3);
void sub_144d87f00(void *a1, struct s_144d87f00_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
