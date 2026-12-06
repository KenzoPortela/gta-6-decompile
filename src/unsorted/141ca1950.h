#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1950_0 s_1400f1680_0
#define s_141ca1950_32 s_141ca1950_16

struct s_141ca1950_16 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca1950_16) == 24, "");

struct s_1400f1680_0;

void sub_141ca1950(struct s_141ca1950_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
