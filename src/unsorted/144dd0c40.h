#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dd0c40_0 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd0c40_0) == 46, "");

struct s_144dd0c40_0;

int8_t sub_144dd0c40(struct s_144dd0c40_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
