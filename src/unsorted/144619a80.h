#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144619ac0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144619ac0_0) == 89, "");

struct s_144619ac0_0;

struct s_144619ac0_0 *sub_144619a80(void);
void sub_144619ab0(uint64_t a1, struct s_144619ac0_0 *a2);
struct s_144619ac0_0 *sub_144619ac0(struct s_144619ac0_0 *a1);

#ifdef __cplusplus
}
#endif
