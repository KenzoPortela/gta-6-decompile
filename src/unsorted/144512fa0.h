#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144512fa0_0 s_140007b80_0
#define s_144512fa0_33 s_142547110_35

struct s_144512fa0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512fa0_32) == 64, "");

struct s_140007b80_0;

void sub_144512fa0(struct s_144512fa0_0 *a1);

#ifdef __cplusplus
}
#endif
