#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e5410_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5410_0) == 136, "");

struct s_1437e5410_0;

void sub_1437e5410(struct s_1437e5410_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
