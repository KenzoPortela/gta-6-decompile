#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f1c7a0_1 s_1402bd670_32
#define s_145f1c7a0_32 s_140007210_32
#define s_145f1c7a0_33 s_140057c80_38
#define s_145f1c7a0_34 s_140057c80_38

struct s_145f1c7a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f1c7a0_0) == 72, "");

struct s_145f1c7a0_0;
struct s_1402bd670_32;

void *sub_145f1c7a0(struct s_145f1c7a0_0 *a1, struct s_145f1c7a0_1 *a2);

#ifdef __cplusplus
}
#endif
