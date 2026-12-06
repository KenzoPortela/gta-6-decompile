#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d54920_16 s_140070be0_32

struct s_145d54920_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d54920_0) == 56, "");

struct s_145d54920_0;
struct s_140070be0_32;

struct s_145d54920_16 *sub_145d54920(struct s_145d54920_0 *a1);

#ifdef __cplusplus
}
#endif
