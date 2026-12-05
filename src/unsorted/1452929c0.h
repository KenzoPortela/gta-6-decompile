#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452929c0_33 s_140354ac0_33
#define s_1452929c0_34 s_140202a70_34
#define s_1452929c0_35 s_1400095e0_32

struct s_1452929c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1516];
    uint32_t f0x600_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452929c0_32) == 1540, "");
struct s_145292b10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1548];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145292b10_32) == 1560, "");

struct s_144e32cc0_2;

void sub_1452929c0(void *a1, uint32_t a2, uint32_t a3, struct s_144e32cc0_2 *a4);
void *sub_145292b10(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
