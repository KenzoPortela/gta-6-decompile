#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369b500_32 s_14016a970_34

struct s_14369b500_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369b500_0) == 488, "");

struct s_14369b500_0;

void *sub_14369b500(struct s_14369b500_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
