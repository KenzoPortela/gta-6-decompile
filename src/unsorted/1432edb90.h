#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432edb90_32 s_14000bb80_33

struct s_1432edb90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432edb90_0) == 24, "");

struct s_1432edb90_0;

void sub_1432edb90(struct s_1432edb90_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
