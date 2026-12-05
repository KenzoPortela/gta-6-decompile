#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454042e0_0 s_14230bbe0_32
#define s_1454042e0_1 s_140007b80_0

struct s_1454042e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454042e0_32) == 24, "");

struct s_14230bbe0_32;
struct s_140007b80_0;

void sub_1454042e0(struct s_1454042e0_0 *a1, struct s_1454042e0_1 *a2);

#ifdef __cplusplus
}
#endif
