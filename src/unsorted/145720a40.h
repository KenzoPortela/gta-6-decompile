#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145720a40_32 s_140007b80_0

struct s_145720a40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145720a40_0) == 32, "");
struct s_145720a40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145720a40_33) == 24, "");

struct s_145720a40_0;

void sub_145720a40(struct s_145720a40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
