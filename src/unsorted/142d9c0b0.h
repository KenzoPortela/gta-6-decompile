#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9c0b0_1 s_140077fc0_33
#define s_142d9c0b0_32 s_140001440_34

struct s_142d9c0b0_0 {
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9c0b0_0) == 712, "");

struct s_142d9c0b0_0;
struct s_140077fc0_33;

int8_t sub_142d9c0b0(struct s_142d9c0b0_0 *a1, struct s_142d9c0b0_1 *a2);

#ifdef __cplusplus
}
#endif
