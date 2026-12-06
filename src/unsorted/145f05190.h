#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f05190_0 s_141897f70_1
#define s_145f05190_16 s_141897f70_1

struct s_145f05190_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05190_32) == 64, "");

struct s_141897f70_1;

void sub_145f05190(struct s_145f05190_0 *a1);

#ifdef __cplusplus
}
#endif
