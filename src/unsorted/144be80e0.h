#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be80e0_33 s_1400f3720_54

struct s_144be80e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[504];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be80e0_32) == 524, "");

int8_t sub_144be80e0(void);

#ifdef __cplusplus
}
#endif
