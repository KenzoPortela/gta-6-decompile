#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a25f70_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[1];
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a25f70_0) == 155, "");

struct s_144a25f70_0;

int8_t sub_144a25f70(struct s_144a25f70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
