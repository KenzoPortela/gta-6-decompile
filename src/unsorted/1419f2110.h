#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f2110_33 s_140ec14f0_35
#define s_1419f2110_34 s_1400947e0_0
#define s_1419f2110_35 s_140003fc0_36
#define s_141b852c0_0 s_1411b4a70_33

struct s_1419f2110_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f2110_32) == 16, "");

struct s_1411b4a70_33;

void sub_1419f2110(struct s_141b852c0_0 *a1, uint32_t a2, float a3, int32_t a4);

#ifdef __cplusplus
}
#endif
