#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424da6b0_32 s_14012d550_32
#define s_1424da6b0_33 s_14012e0f0_33
#define s_1424da6b0_0 s_1401a14c0_0
#define s_1424da6b0_35 s_14004cb50_0

struct s_1424da6b0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424da6b0_34) == 96, "");

struct s_1401a14c0_0;

uint64_t sub_1424da6b0(struct s_1424da6b0_0 *a1);

#ifdef __cplusplus
}
#endif
