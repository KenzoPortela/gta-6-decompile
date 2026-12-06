#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d21f40_16 s_141694e30_59
#define s_145d21f40_34 s_140566190_32

struct s_145d21f40_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[2436];
    uint32_t f0xa24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d21f40_32) == 2600, "");
struct s_145d21f40_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[3499];
    uint8_t f0xe4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d21f40_33) == 3660, "");

struct class_146399310;

void sub_145d21f40(struct class_146399310 *a1);

#ifdef __cplusplus
}
#endif
