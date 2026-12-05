#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edd090_0 s_1400016d0_33
#define s_144edd090_33 s_140001550_33
#define s_144edd090_34 s_1400b34d0_34

struct s_144edd090_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edd090_32) == 48, "");

struct s_1400016d0_33;

int32_t sub_144edd090(struct s_144edd090_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
