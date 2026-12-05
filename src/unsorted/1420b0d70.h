#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b0d70_0 s_140001440_32

struct s_1420b0d70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2464];
    uint64_t f0x9b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b0d70_32) == 2488, "");

struct s_140001440_32;

void sub_1420b0d70(struct s_1420b0d70_0 *a1);

#ifdef __cplusplus
}
#endif
