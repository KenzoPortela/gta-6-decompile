#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144119b20_0 s_140007210_32
#define s_144119b20_1 s_140001440_32
#define s_144119b20_33 s_1400019e0_34

struct s_144119b20_32 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144119b20_32) == 1224, "");

struct s_140007210_32;
struct s_140001440_32;

int32_t sub_144119b20(struct s_144119b20_0 *a1, struct s_144119b20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
