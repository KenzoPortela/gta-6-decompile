#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b96850_0 s_1405e53a0_0
#define s_143b96850_32 s_1400525e0_33
#define s_143b96850_34 s_14018d010_32

struct s_143b96850_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b96850_33) == 16, "");

struct s_1405e53a0_0;

void *sub_143b96850(struct s_143b96850_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
