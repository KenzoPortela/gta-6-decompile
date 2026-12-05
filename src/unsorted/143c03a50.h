#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c03a50_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[67];
    uint8_t f0x83_8;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c03a50_32) == 133, "");
struct s_143c03a50_33 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[16];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c03a50_33) == 46, "");

int8_t sub_143c03a50(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
