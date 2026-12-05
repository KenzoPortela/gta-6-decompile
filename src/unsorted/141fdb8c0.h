#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fdb8c0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdb8c0_32) == 1096, "");
struct s_141fdb8c0_33 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdb8c0_33) == 1768, "");

void sub_141fdb8c0(void *a1);

#ifdef __cplusplus
}
#endif
