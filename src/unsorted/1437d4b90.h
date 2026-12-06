#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437d4b90_32 s_140001440_32

struct s_1437d4b90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d4b90_0) == 32, "");

struct s_1437d4b90_0;

uint64_t sub_1437d4b90(struct s_1437d4b90_0 *a1);

#ifdef __cplusplus
}
#endif
