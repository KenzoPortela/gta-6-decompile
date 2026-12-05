#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db62b0_1 s_141a1d0a0_35
#define s_142db62b0_32 s_1400095e0_35

struct s_142db62b0_0 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db62b0_0) == 1632, "");

struct s_142db62b0_0;
struct s_141a1d0a0_35;

void sub_142db62b0(struct s_142db62b0_0 *a1, struct s_142db62b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
