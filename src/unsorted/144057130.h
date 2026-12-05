#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144057130_33 s_140057970_32

struct s_144057130_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057130_32) == 138, "");

uint64_t sub_144057130(uint32_t a1);

#ifdef __cplusplus
}
#endif
