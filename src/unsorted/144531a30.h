#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144531a90_0 s_142af2e80_0

struct s_144531a30_0 {
    uint8_t _pad_0x0[8836];
    uint32_t f0x2284_32;
    uint32_t f0x2288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144531a30_0) == 8844, "");

struct s_144531a30_0;
struct s_142af2e80_0;

void sub_144531a30(struct s_144531a30_0 *a1, uint64_t a2);
int32_t sub_144531a90(struct s_144531a90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
