#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144363450_32 s_140ec14f0_35

struct s_144363450_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363450_0) == 16, "");

struct s_144363450_0;

void sub_144363450(struct s_144363450_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
