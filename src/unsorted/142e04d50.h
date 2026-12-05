#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e04d50_0 s_142dfc3c0_34

struct s_142e04d50_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e04d50_1) == 32, "");

struct s_142dfc3c0_34;
struct s_142e04d50_1;

void sub_142e04d50(struct s_142e04d50_0 *a1, struct s_142e04d50_1 *a2);

#ifdef __cplusplus
}
#endif
