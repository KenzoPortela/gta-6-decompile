#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ed4540_32 {
    uint8_t _pad_0x0[308];
    uint8_t f0x134_8;
    uint8_t _pad_0x135[7];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[77];
    uint8_t f0x18d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed4540_32) == 398, "");

extern uint8_t g_14ab49298[];

uint64_t sub_144ed4530(uint128_t a1, uint32_t a2);
float sub_144ed4540(float a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
