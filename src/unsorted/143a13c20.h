#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a13c30_32 s_1400019e0_34

struct s_143a13c30_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a13c30_0) == 96, "");

struct s_143a13c30_0;

void sub_143a13c20(void *a1, uint64_t a2, uint64_t a3);
void sub_143a13c30(struct s_143a13c30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
