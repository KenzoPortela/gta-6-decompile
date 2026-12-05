#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f9a3d0_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9a3d0_32) == 16, "");

struct s_1400fcf00_2;

int8_t sub_144f9a3d0(void *a1, struct s_1400fcf00_2 *a2, uint8_t a3, uint8_t a4);
int32_t sub_144f9a600(uint64_t a1);

#ifdef __cplusplus
}
#endif
