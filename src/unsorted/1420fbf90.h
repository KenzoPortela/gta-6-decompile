#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fbf90_0 s_1400f9050_37
#define s_1420fbf90_32 s_140001440_34

struct s_1420fbf90_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[432];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fbf90_33) == 516, "");

struct s_1400f9050_37;

uint64_t sub_1420fbf90(struct s_1420fbf90_0 *a1);

#ifdef __cplusplus
}
#endif
