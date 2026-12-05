#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dac40_33 s_1420dac40_16
#define s_1420dac40_32 s_14014a8e0_46
#define s_1420dac40_34 s_14014a8e0_46
#define s_1420dac40_35 s_14014a8e0_46
#define s_1420dac40_37 s_140110880_33
#define s_1420dac40_38 s_140110880_33
#define s_1420dac40_39 s_140110880_33
#define s_1420dac40_40 s_140110880_33

struct s_1420dac40_16 {
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[608];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dac40_16) == 720, "");
struct s_1420dac40_36 {
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[18];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[87];
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dac40_36) == 216, "");
#define s_1420dac40_0 class_146521cc0

struct class_146521cc0;

void sub_1420dac40(struct class_146521cc0 *a1);

#ifdef __cplusplus
}
#endif
