#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d31ab0_1 s_140001440_32

struct s_142d31ab0_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d31ab0_32) == 10128, "");
struct s_142d31ab0_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d31ab0_33) == 252, "");

struct s_140001440_32;

void class_1463752b0__vf10(uint64_t a1, struct s_142d31ab0_1 *a2);

#ifdef __cplusplus
}
#endif
