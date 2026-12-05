#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb5df0_0 s_140001550_33

struct s_141fb5df0_1 {
    uint8_t _pad_0x0[1744];
    uint32_t f0x6d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb5df0_1) == 1748, "");

struct s_140001550_33;
struct s_141fb5df0_1;

struct s_141fb5df0_0 *sub_141fb5df0(struct s_141fb5df0_0 *a1, struct s_141fb5df0_1 *a2);

#ifdef __cplusplus
}
#endif
