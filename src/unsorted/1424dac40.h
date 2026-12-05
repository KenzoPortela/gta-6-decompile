#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424dac40_32 s_140864c10_32

struct s_1424dac40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424dac40_0) == 24, "");

struct s_1424dac40_0;

void sub_1424dac40(struct s_1424dac40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
