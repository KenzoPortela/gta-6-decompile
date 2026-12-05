#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571a3a0_1 s_14048a690_39

struct s_14571a3a0_0 {
    uint8_t _pad_0x0[173];
    uint64_t f0xad_64;
    uint8_t _pad_0xb5[27];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[112];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571a3a0_0) == 332, "");

struct s_14571a3a0_0;
struct s_14048a690_39;

void sub_14571a3a0(struct s_14571a3a0_0 *a1, struct s_14571a3a0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
