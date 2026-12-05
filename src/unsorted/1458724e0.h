#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145872500_0 {
    uint8_t _pad_0x0[2880];
    uint64_t f0xb40_64;
    uint16_t f0xb48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145872500_0) == 2890, "");

struct class_146712de0;
struct s_145872500_0;

void sub_145872500(struct s_145872500_0 *a1, struct class_146712de0 *a2);

#ifdef __cplusplus
}
#endif
