#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1d340_32 s_14046d820_33

struct s_142d1d340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d340_0) == 16, "");
struct s_142d1d340_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d340_33) == 24, "");

struct s_142d1d340_0;

uint64_t sub_142d1d340(struct s_142d1d340_0 *a1);

#ifdef __cplusplus
}
#endif
