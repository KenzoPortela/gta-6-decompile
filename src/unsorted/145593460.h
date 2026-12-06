#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145593460_16 s_140148d10_103
#define s_145593460_32 s_140148d10_103

struct s_145593460_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145593460_0) == 88, "");

struct s_145593460_0;

void sub_145593460(struct s_145593460_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
