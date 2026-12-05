#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe4440_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4440_0) == 240, "");
struct s_141fe4440_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4440_1) == 32, "");

struct s_141fe4440_0;
struct s_141fe4440_1;

void sub_141fe4440(struct s_141fe4440_0 *a1, struct s_141fe4440_1 *a2);

#ifdef __cplusplus
}
#endif
