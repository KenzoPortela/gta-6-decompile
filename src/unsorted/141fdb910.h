#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145334830_0 s_1400b3550_1

struct s_141fdb910_0 {
    uint8_t _pad_0x0[6216];
    uint32_t f0x1848_32;
    uint32_t f0x184c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdb910_0) == 6224, "");

struct s_141fdb910_0;
struct s_1400b3550_1;

void sub_141fdb910(struct s_141fdb910_0 *a1, struct s_145334830_0 *a2);

#ifdef __cplusplus
}
#endif
