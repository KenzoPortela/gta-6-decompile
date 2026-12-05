#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f65b50_1 s_140007b80_0

struct s_144f65b50_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f65b50_0) == 64, "");

struct s_144f65b50_0;
struct s_140007b80_0;

void sub_144f65b50(struct s_144f65b50_0 *a1, struct s_144f65b50_1 *a2);

#ifdef __cplusplus
}
#endif
