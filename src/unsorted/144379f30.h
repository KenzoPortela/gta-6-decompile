#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144379f30_32 s_1400d1530_33

struct s_144379f30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22360];
    uint64_t f0x5780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144379f30_0) == 22408, "");

struct s_144379f30_0;

int8_t sub_144379f30(struct s_144379f30_0 *a1);

#ifdef __cplusplus
}
#endif
