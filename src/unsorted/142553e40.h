#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142553e40_1 s_1400016d0_33
#define s_142553e40_32 s_140001440_34
#define s_142553e40_33 s_1400019e0_34
#define s_142553e40_34 s_1400019e0_34
#define s_142553e40_35 s_140003c30_33

struct s_142553e40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553e40_0) == 152, "");

struct s_142553e40_0;
struct s_1400016d0_33;

void sub_142553e40(struct s_142553e40_0 *a1, struct s_142553e40_1 *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
