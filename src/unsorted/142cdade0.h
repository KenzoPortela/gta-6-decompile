#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdade0_34 s_1400016d0_33
#define s_142cdade0_33 s_140001440_34
#define s_142cdade0_35 s_1400f9c40_32
#define s_142cdade0_36 s_14003aff0_32

struct s_142cdade0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdade0_1) == 272, "");
struct s_142cdade0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4012];
    uint64_t f0x1018_64;
    uint8_t _pad_0x1020[697];
    uint8_t f0x12d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdade0_32) == 4826, "");

struct s_142cdade0_1;

void class_14635d8a0__vf19(uint64_t a1, struct s_142cdade0_1 *a2);

#ifdef __cplusplus
}
#endif
