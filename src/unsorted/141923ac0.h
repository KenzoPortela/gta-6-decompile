#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141923ac0_32 s_14134a270_0
#define s_141923ac0_0 s_14099c8c0_34
#define s_141923e40_0 s_1400682f0_33
#define s_141923e40_32 s_140007210_32

struct s_141923ac0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923ac0_33) == 42, "");

struct s_14099c8c0_34;
struct s_1400682f0_33;

void sub_141923ac0(struct s_141923ac0_0 *a1);
void sub_141923e40(struct s_141923e40_0 *a1);

#ifdef __cplusplus
}
#endif
