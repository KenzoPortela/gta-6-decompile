#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144954720_32 s_1400095a0_32
#define s_144954720_35 s_14012c1f0_35

struct s_144954720_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144954720_33) == 16, "");
struct s_144954720_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144954720_34) == 40, "");

uint64_t sub_144954720(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
