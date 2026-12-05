#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da40e0_32 s_1400560b0_39

struct s_144da4110_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da4110_0) == 32, "");
#define s_144da4110_32 class_1465e5e40

struct s_144da4110_0;

void sub_144da40e0(void *a1, uint32_t a2);
void sub_144da4110(struct s_144da4110_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
