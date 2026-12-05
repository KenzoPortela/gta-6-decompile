#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142008930_32 s_14004cb50_0
#define s_142008930_33 s_140003ab0_36

struct s_142008930_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142008930_0) == 65, "");

struct s_142008930_0;

void *sub_142008930(struct s_142008930_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
