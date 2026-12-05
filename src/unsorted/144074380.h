#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144074380_0 s_1400f1680_0

struct s_144074380_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144074380_32) == 72, "");

struct s_1400f1680_0;

void sub_144074380(struct s_144074380_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
