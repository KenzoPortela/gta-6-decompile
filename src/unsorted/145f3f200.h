#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3f200_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[108];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3f200_1) == 152, "");

struct s_145f3f200_1;

void sub_145f3f200(uint64_t a1, struct s_145f3f200_1 *a2);

#ifdef __cplusplus
}
#endif
