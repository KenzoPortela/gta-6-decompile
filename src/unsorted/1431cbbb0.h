#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431cbbb0_32 s_1431cb9e0_32

struct s_1431cbbb0_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cbbb0_33) == 37, "");

int32_t sub_1431cbbb0(void *a1, float a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
