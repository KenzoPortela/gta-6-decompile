#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454036e0_34 s_14006a390_1
#define s_1454036e0_33 s_140883a50_36

struct s_1454036e0_32 {
    uint8_t _pad_0x0[236];
    uint16_t f0xec_16;
    uint8_t _pad_0xee[106];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[28];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454036e0_32) == 384, "");

int32_t sub_1454036e0(uint8_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
