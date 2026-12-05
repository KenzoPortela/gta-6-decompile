#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143395a20_32 s_140070be0_32

struct s_143395a20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143395a20_0) == 125, "");

struct s_143395a20_0;

uint64_t sub_143395a20(struct s_143395a20_0 *a1);

#ifdef __cplusplus
}
#endif
