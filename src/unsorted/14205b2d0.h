#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205b2d0_1 s_140032130_34

struct s_14205b2d0_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205b2d0_2) == 10, "");

struct s_140032130_34;
struct s_14205b2d0_2;
struct s_144ee3d30_0;

uint64_t sub_14205b2d0(struct s_144ee3d30_0 *a1, struct s_14205b2d0_1 *a2, struct s_14205b2d0_2 *a3);

#ifdef __cplusplus
}
#endif
