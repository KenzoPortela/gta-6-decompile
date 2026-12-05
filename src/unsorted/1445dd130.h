#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dd130_0 s_1402bc1e0_32
#define s_1445dd130_32 s_1402bf7b0_1
#define s_1445dd130_33 s_14110be40_32

struct s_1445dd130_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dd130_1) == 56, "");

struct s_1402bc1e0_32;
struct s_1445dd130_1;

void sub_1445dd130(struct s_1445dd130_0 *a1, struct s_1445dd130_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
