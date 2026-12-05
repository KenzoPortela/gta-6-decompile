#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb6b90_32 s_140166af0_37
#define s_144bb6b90_33 s_140166af0_37

struct s_144bb6b90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[260];
    uint8_t f0x198_8;
    uint8_t f0x199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb6b90_0) == 410, "");

struct s_144bb6b90_0;

void sub_144bb6b90(struct s_144bb6b90_0 *a1);

#ifdef __cplusplus
}
#endif
