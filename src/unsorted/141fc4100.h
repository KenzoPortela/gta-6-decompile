#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc4100_32 s_14011c6a0_32
#define s_141fc4100_0 s_140e6a0b0_34

struct s_141fc4100_33 {
    uint8_t _pad_0x0[488];
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[24];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[3];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc4100_33) == 534, "");

struct s_140e6a0b0_34;

void sub_141fc4100(struct s_141fc4100_0 *a1);

#ifdef __cplusplus
}
#endif
