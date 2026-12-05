#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143de0560_0 s_140006c10_32
#define s_143de0560_32 s_140001550_32
#define s_143de0560_34 s_140050480_35

struct s_143de0560_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143de0560_33) == 5248, "");

struct s_140006c10_32;

int32_t sub_143de0560(struct s_143de0560_0 *a1);

#ifdef __cplusplus
}
#endif
