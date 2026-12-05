#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b2290_32 s_140001550_33

struct s_1453b2290_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b2290_0) == 120, "");

struct s_1453b2290_0;

void sub_1453b2290(struct s_1453b2290_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
