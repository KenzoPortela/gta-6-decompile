#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b90460_32 s_1400095a0_32
#define s_144b90460_35 s_14056d9a0_40

struct s_144b90460_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b90460_33) == 16, "");
struct s_144b90460_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b90460_34) == 40, "");
struct s_144b90460_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b90460_36) == 48, "");

int8_t sub_144b90460(void *a1, uint128_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
