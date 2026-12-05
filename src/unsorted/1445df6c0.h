#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445df6c0_0 s_1402bc1e0_32
#define s_1445df6c0_33 s_1445df400_34

struct s_1445df6c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df6c0_32) == 48, "");
struct s_1445df6c0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445df6c0_34) == 24, "");

struct s_1402bc1e0_32;

void sub_1445df6c0(struct s_1445df6c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
