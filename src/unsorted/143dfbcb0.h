#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cf1b0_1 s_14138bfe0_33

struct s_143dfbcc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbcc0_0) == 16, "");
struct s_143dfbcc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbcc0_32) == 16, "");

struct s_14138bfe0_33;
struct s_143dfbcc0_0;

uint64_t sub_143dfbcb0(void *a1, struct s_1419cf1b0_1 *a2);
uint64_t sub_143dfbcc0(struct s_143dfbcc0_0 *a1);

#ifdef __cplusplus
}
#endif
