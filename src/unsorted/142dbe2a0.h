#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbe2a0_32 s_1400c0460_35
#define s_142dbe2a0_34 s_140064f50_34

struct s_142dbe2a0_33 {
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[286];
    uint64_t f0x1c8_64;
    uint16_t f0x1d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbe2a0_33) == 466, "");
#define s_142dbe2a0_35 class_14653e240

void sub_142dbe2a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
