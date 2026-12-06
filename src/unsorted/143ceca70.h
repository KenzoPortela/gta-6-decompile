#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ceca70_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ceca70_0) == 224, "");

struct s_143ceca70_0;

uint32_t sub_143ceca70(struct s_143ceca70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
