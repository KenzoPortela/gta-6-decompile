#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a42d30_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42d30_0) == 104, "");
struct s_141a42d30_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a42d30_1) == 40, "");

struct s_141a42d30_0;
struct s_141a42d30_1;

uint64_t sub_141a42d30(struct s_141a42d30_0 *a1, struct s_141a42d30_1 *a2);

#ifdef __cplusplus
}
#endif
