#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432eeb40_32 s_140052c00_37

struct s_1432eeb40_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432eeb40_1) == 24, "");

struct s_1432eeb40_1;

void sub_1432eeb40(uint64_t a1, struct s_1432eeb40_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
