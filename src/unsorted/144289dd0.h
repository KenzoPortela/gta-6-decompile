#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144289dd0_32 {
    uint8_t _pad_0x0[116];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[2];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144289dd0_32) == 128, "");

void sub_144289dd0(void);

#ifdef __cplusplus
}
#endif
