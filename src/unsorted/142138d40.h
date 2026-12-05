#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142138d40_32 s_1400016d0_33
#define s_142138d40_34 s_1400eedf0_33

struct s_142138d40_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[672];
    union { uint32_t f0x1490_32; float f0x1490_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142138d40_33) == 5268, "");
#define s_142138d40_0 class_1466cbc60

struct class_1466cbc60;

int8_t sub_142138d40(struct class_1466cbc60 *a1);

#ifdef __cplusplus
}
#endif
