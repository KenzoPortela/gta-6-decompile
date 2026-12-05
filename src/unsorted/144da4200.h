#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da4240_0 s_144da4200_0

struct s_144da4200_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da4200_0) == 48, "");

struct s_144da4200_0;
struct s_144da4200_0;

void sub_144da4200(struct s_144da4200_0 *a1, uint32_t a2);
void sub_144da4240(struct s_144da4240_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
