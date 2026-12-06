#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144306290_32 s_140133910_0

struct s_144306290_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144306290_0) == 16, "");

struct s_141305900_0;
struct s_144306290_0;

int32_t sub_144306290(struct s_144306290_0 *a1, struct s_141305900_0 *a2);

#ifdef __cplusplus
}
#endif
