#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14326ddd0_1 s_140007b80_0
#define s_14326ddd0_32 s_1400095e0_34

struct s_14326ddd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14326ddd0_0) == 16, "");

struct s_14326ddd0_0;
struct s_140007b80_0;

void sub_14326ddd0(struct s_14326ddd0_0 *a1, struct s_14326ddd0_1 *a2);

#ifdef __cplusplus
}
#endif
