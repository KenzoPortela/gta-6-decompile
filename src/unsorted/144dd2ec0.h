#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd2ec0_32 s_140150c90_32
#define s_144dd2ec0_34 s_140066da0_32

struct s_144dd2ec0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd2ec0_33) == 80, "");
#define s_144dd2ec0_35 class_1462e68f0

struct s_144dd3140_3;

uint64_t sub_144dd2ec0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_144dd3140_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
