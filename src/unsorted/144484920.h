#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144484920_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144484920_1) == 48, "");

struct s_144484920_1;

int8_t sub_144484920(uint32_t a1, struct s_144484920_1 *a2);

#ifdef __cplusplus
}
#endif
