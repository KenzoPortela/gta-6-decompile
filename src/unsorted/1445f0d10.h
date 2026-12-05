#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445f0d10_1 s_1402bd670_32

struct s_1445f0d10_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f0d10_0) == 296, "");

struct s_1445f0d10_0;
struct s_1402bd670_32;

void sub_1445f0d10(struct s_1445f0d10_0 *a1, struct s_1445f0d10_1 *a2);

#ifdef __cplusplus
}
#endif
