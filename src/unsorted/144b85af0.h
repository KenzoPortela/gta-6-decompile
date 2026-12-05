#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b85bd0_1 s_1403c2660_1

struct s_144b85af0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b85af0_0) == 64, "");
#define s_144b85af0_32 class_14667eea0

struct s_144b85af0_0;
struct s_1403c2660_1;

float sub_144b85af0(struct s_144b85af0_0 *a1, uint128_t a2, uint128_t a3);
struct s_144b85bd0_1 *sub_144b85bd0(struct s_144b85af0_0 *a1, struct s_144b85bd0_1 *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
