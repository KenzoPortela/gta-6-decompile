#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143395980_16 s_140070be0_32
#define s_143395980_32 s_140070be0_32

struct s_143395980_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143395980_0) == 104, "");

struct s_143395980_0;
struct s_140070be0_32;

struct s_143395980_16 *sub_143395980(struct s_143395980_0 *a1);

#ifdef __cplusplus
}
#endif
