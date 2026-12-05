#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142019ac0_0 s_140321750_0
#define s_142019ac0_33 s_140321750_0
#define s_142019ac0_16 s_1400705e0_33
#define s_142019ac0_35 s_140384c90_32

struct s_142019ac0_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[168];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142019ac0_34) == 212, "");
#define s_142019ac0_32 class_1462e6510

struct s_140321750_0;
struct s_1400705e0_33;

struct s_142019ac0_16 *sub_142019ac0(struct s_142019ac0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
