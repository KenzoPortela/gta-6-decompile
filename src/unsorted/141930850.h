#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141930850_32 s_1400682f0_33
#define s_141930850_33 s_1400682f0_33
#define s_141930850_34 s_1400682f0_33
#define s_141930990_32 s_140040120_33

struct s_141930850_0 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[22];
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930850_0) == 90, "");

struct s_141930850_0;

void sub_141930850(struct s_141930850_0 *a1);
float sub_141930990(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
