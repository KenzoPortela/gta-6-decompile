#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a28ac0_1 s_140066da0_32
#define s_144a28ac0_32 s_140316980_32

struct s_144a28ac0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[208];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[12];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a28ac0_0) == 293, "");

struct s_144a28ac0_0;
struct s_140066da0_32;

void sub_144a28910(struct s_144a28ac0_0 *a1);
uint64_t sub_144a28ac0(struct s_144a28ac0_0 *a1, struct s_144a28ac0_1 *a2);

#ifdef __cplusplus
}
#endif
