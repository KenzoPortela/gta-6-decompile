#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d57e0_0 s_140706a80_32
#define s_1445d5760_0 s_140706c40_0
#define s_1445d5760_33 s_140001140_32

struct s_1445d5760_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d5760_32) == 16, "");

struct s_140706c40_0;
struct s_140706a80_32;

void sub_1445d5750(struct s_1445d5760_0 *a1);
void sub_1445d5760(struct s_1445d5760_0 *a1);
void sub_1445d57e0(struct s_1445d57e0_0 *a1, struct s_1445d57e0_0 *a2);

#ifdef __cplusplus
}
#endif
