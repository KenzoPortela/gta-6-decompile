#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130fe90_1 s_14053a930_33

struct s_1425534d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425534d0_0) == 24, "");

struct s_14053a930_33;
struct s_1425534d0_0;

void sub_1425534d0(struct s_1425534d0_0 *a1, struct s_14130fe90_1 *a2, void *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
