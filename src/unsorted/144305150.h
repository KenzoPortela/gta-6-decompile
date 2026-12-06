#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144305150_32 s_140001440_32
#define s_144305150_34 s_1400705e0_33

struct s_144305150_33 {
    uint8_t _pad_0x0[2116];
    uint32_t f0x844_32;
    uint32_t f0x848_32;
    uint32_t f0x84c_32;
    uint8_t _pad_0x850[4];
    uint32_t f0x854_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144305150_33) == 2136, "");

uint64_t sub_144305150(void *a1);

#ifdef __cplusplus
}
#endif
