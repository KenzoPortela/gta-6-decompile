#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b62b40_1 s_141b62b40_0

struct s_141b62b40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b62b40_0) == 40, "");

struct s_141b62b40_0;
struct s_141b62b40_0;

int8_t sub_141b62b40(struct s_141b62b40_0 *a1, struct s_141b62b40_1 *a2);

#ifdef __cplusplus
}
#endif
