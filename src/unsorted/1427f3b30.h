#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f3b30_2 s_1400016d0_33
#define s_1427f3b30_0 s_140b19050_0
#define s_1427f3b30_32 s_140008a30_3

struct s_1427f3b30_33 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f3b30_33) == 4312, "");

struct s_140b19050_0;
struct s_1400016d0_33;

uint128_t sub_1427f3b30(struct s_1427f3b30_0 *a1, void *a2, struct s_1427f3b30_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
