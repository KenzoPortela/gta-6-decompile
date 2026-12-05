#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145481a60_1 s_1409a5c50_1

struct s_145481a60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145481a60_0) == 32, "");

struct s_145481a60_0;
struct s_1409a5c50_1;

void sub_145481a60(struct s_145481a60_0 *a1, struct s_145481a60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
