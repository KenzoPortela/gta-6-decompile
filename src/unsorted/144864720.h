#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144864720_1 s_1400016d0_33
#define s_144864720_32 s_140036d30_32
#define s_144864720_33 s_1400019e0_34

struct s_144864720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144864720_0) == 16, "");

struct s_144864720_0;
struct s_1400016d0_33;

uint64_t sub_144864720(struct s_144864720_0 *a1, struct s_144864720_1 *a2);

#ifdef __cplusplus
}
#endif
