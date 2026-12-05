#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420bf100_32 s_140001440_32
#define s_1420bf100_34 s_140150ff0_33
#define s_1420bf100_35 s_140001440_32
#define s_1420bf100_36 s_140001440_32
#define s_1420bf100_37 s_140068c00_35
#define s_144db7a60_0 s_140214df0_32

struct s_1420bf100_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420bf100_33) == 7864, "");

struct s_140214df0_32;

int32_t sub_1420bf100(struct s_144db7a60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
