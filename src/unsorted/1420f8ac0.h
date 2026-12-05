#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420f8ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2608];
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[52];
    union { uint32_t f0xa7c_32; float f0xa7c_f32; };
    uint8_t _pad_0xa80[106];
    uint8_t f0xaea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f8ac0_0) == 2795, "");
struct s_1420f8ac0_32 {
    uint8_t _pad_0x0[172];
    uint64_t f0xac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f8ac0_32) == 180, "");

struct s_1420f8ac0_0;

void sub_1420f8ac0(struct s_1420f8ac0_0 *a1);

#ifdef __cplusplus
}
#endif
