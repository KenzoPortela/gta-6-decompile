#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414342f0_33 s_140002320_36

struct s_1414342f0_32 {
    uint8_t _pad_0x0[1268];
    uint32_t f0x4f4_32;
    uint8_t _pad_0x4f8[76];
    union { uint32_t f0x544_32; float f0x544_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414342f0_32) == 1352, "");

uint64_t sub_1414342f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
