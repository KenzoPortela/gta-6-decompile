#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a97ff0_0 s_14003e7a0_42

struct s_141a97ff0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a97ff0_1) == 16, "");

struct s_14003e7a0_42;
struct s_141a97ff0_1;

struct s_141a97ff0_0 *sub_141a97ff0(struct s_141a97ff0_0 *a1, struct s_141a97ff0_1 *a2);

#ifdef __cplusplus
}
#endif
