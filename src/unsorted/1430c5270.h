#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c5270_32 s_140014650_34

struct s_1430c5270_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c5270_0) == 48, "");

struct s_1430c5270_0;

struct s_1430c5270_0 *sub_1430c5270(struct s_1430c5270_0 *a1);

#ifdef __cplusplus
}
#endif
