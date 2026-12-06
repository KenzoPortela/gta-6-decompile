#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d549c0_16 s_140070be0_32

struct s_145d549c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d549c0_0) == 97, "");

struct s_145d549c0_0;
struct s_140070be0_32;

struct s_145d549c0_16 *sub_145d549c0(struct s_145d549c0_0 *a1);

#ifdef __cplusplus
}
#endif
