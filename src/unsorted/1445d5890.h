#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445d58c0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d58c0_0) == 80, "");

struct s_1445d58c0_0;

uint64_t sub_1445d5890(struct s_1445d58c0_0 *a1);
void sub_1445d58c0(struct s_1445d58c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
