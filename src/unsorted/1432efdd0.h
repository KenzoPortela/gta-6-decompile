#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efdd0_0 s_140f177f0_0
#define s_1432efdd0_34 s_1421fb350_0
#define s_140f177f0_0 s_1405bcab0_39

struct s_1432efdd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efdd0_32) == 24, "");
struct s_1432efdd0_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efdd0_33) == 264, "");

struct s_1405bcab0_39;

uint128_t sub_1432efdd0(struct s_1432efdd0_0 *a1, float a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
