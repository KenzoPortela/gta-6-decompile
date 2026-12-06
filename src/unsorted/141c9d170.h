#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9d170_0 s_140095400_0
#define s_141c9d220_32 s_1400cb5a0_35

struct s_141c9d220_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9d220_0) == 160, "");

struct s_140095400_0;
struct s_141c9d220_0;

void *sub_141c9d170(struct s_141c9d170_0 *a1);
void sub_141c9d220(struct s_141c9d220_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
