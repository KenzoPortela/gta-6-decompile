#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f83f30_0 s_144375390_0

struct s_144f841e0_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[78];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[62];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f841e0_0) == 148, "");

struct s_144375390_0;
struct s_144f841e0_0;

void sub_144f83f30(struct s_144f83f30_0 *a1, uint8_t a2);
void sub_144f841e0(struct s_144f841e0_0 *a1);

#ifdef __cplusplus
}
#endif
