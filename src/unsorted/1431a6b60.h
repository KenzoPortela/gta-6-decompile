#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a6bc0_0 s_1431a6b60_32
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1431a6b60_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a6b60_32) == 24, "");

struct s_1431a6b60_32;
struct s_1400525e0_35;

void sub_1431a6b60(struct s_144d9e2f0_0 *a1, void *a2);
int8_t sub_1431a6bc0(struct s_1431a6bc0_0 *a1);

#ifdef __cplusplus
}
#endif
