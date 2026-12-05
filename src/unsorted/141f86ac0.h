#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f86ac0_1 s_1400016d0_33
#define s_141f86ac0_0 s_1400b3550_1
#define s_141f86ac0_34 s_140006000_32

struct s_141f86ac0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f86ac0_32) == 49, "");
#define s_141f86ac0_33 class_1462e6510

struct s_1400b3550_1;
struct s_1400016d0_33;

int32_t sub_141f86ac0(struct s_141f86ac0_0 *a1, struct s_141f86ac0_1 *a2);

#ifdef __cplusplus
}
#endif
