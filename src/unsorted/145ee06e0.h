#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ee06e0_1 s_14006be10_32
#define s_145ee06e0_32 s_140051f40_32

struct s_145ee06e0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ee06e0_0) == 280, "");

struct s_145ee06e0_0;
struct s_14006be10_32;

uint64_t sub_145ee06e0(struct s_145ee06e0_0 *a1, struct s_145ee06e0_1 *a2);

#ifdef __cplusplus
}
#endif
