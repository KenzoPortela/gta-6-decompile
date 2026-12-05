#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d98a40_32 s_140cd9e50_33

struct s_142d98a40_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d98a40_0) == 32, "");

struct s_142d98a40_0;

void sub_142d98a40(struct s_142d98a40_0 *a1);

#ifdef __cplusplus
}
#endif
