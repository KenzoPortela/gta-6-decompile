#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd6e90_0 s_1400016d0_33

struct s_141fd6e90_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6e90_32) == 4224, "");
struct s_141fd6e90_33 {
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[108];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd6e90_33) == 472, "");

struct s_1400016d0_33;

extern uint32_t g_14a94b44c;
extern uint32_t g_14a94b620;

int8_t sub_141fd6e90(struct s_141fd6e90_0 *a1);

#ifdef __cplusplus
}
#endif
