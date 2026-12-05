#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e3ab20_32 s_1400364b0_32
#define s_144e3ab20_33 s_1400364b0_33

struct s_144e3ab20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3ab20_0) == 16, "");

struct s_144e3ab20_0;

void sub_144e3ab20(struct s_144e3ab20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
