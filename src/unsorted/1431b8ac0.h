#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b8ac0_0 s_14026bba0_0
#define s_1431b8ac0_3 s_1400095e0_32
#define s_1431b8ac0_32 s_140057810_32
#define s_1431b8ac0_34 s_140057810_32
#define s_1431b8ac0_35 s_140057810_32

struct s_1431b8ac0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b8ac0_33) == 40, "");

struct s_14026bba0_0;
struct s_1400095e0_32;

uint64_t sub_1431b8ac0(struct s_1431b8ac0_0 *a1, uint32_t a2, int8_t a3, struct s_1431b8ac0_3 *a4);

#ifdef __cplusplus
}
#endif
