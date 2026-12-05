#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430c3ec0_32 {
    uint8_t _pad_0x0[551];
    uint8_t f0x227_8;
    uint8_t _pad_0x228[1756];
    union { uint32_t f0x904_32; float f0x904_f32; };
    uint8_t _pad_0x908[32];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[416];
    uint32_t f0xad0_32;
    uint8_t _pad_0xad4[165];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3ec0_32) == 2938, "");

void sub_1430c3ec0(uint32_t a1);

#ifdef __cplusplus
}
#endif
