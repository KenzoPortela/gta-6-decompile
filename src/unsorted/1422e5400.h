#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141998390_2 s_1400778c0_32

struct s_1422e5400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e5400_0) == 48, "");

struct s_1400778c0_32;
struct s_1422e5400_0;

int8_t sub_1422e5400(struct s_1422e5400_0 *a1, struct s_141998390_2 *a2);

#ifdef __cplusplus
}
#endif
