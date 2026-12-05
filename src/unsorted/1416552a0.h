#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416552e0_1 s_1400016d0_33
#define s_141655380_0 s_1400016d0_33

struct s_141655360_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141655360_0) == 78, "");

struct s_1400016d0_33;
struct s_141655360_0;
struct s_1400016d0_33;

uint64_t sub_1416552a0(struct s_141655380_0 *a1, struct s_1416552e0_1 *a2);
uint64_t sub_1416552e0(struct s_141655380_0 *a1, struct s_1416552e0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
int32_t sub_141655360(struct s_141655360_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
