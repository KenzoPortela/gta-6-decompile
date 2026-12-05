#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b69e00_32 s_140001440_32

struct s_145b69e00_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b69e00_1) == 48, "");

struct class_146336f90;
struct s_145b69e00_1;

void sub_145b69ea0(void *a1);

#ifdef __cplusplus
}
#endif
