#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143161f10_0 s_140014c20_0
#define s_143161f10_32 s_143160af0_32

struct s_143161f10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143161f10_33) == 168, "");

struct s_140014c20_0;

void *sub_143161f10(struct s_143161f10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
