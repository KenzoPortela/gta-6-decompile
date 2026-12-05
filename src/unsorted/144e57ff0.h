#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e57ff0_32 s_140001550_32
#define s_144e57ff0_33 s_140003a10_33
#define s_144e57ff0_35 s_14337d7a0_37

struct s_144e57ff0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e57ff0_34) == 4784, "");

uint64_t sub_144e57ff0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
