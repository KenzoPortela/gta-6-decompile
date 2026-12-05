#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbfa10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbfa10_0) == 100, "");

struct s_141fbfa10_0;

void sub_141fbfa10(struct s_141fbfa10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
