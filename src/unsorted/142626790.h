#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142626790_0 s_14012ea30_0

struct s_142626790_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142626790_1) == 12, "");

struct s_14012ea30_0;
struct s_142626790_1;

void sub_142626790(struct s_142626790_0 *a1, struct s_142626790_1 *a2);

#ifdef __cplusplus
}
#endif
