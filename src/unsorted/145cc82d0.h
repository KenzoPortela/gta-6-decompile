#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cc82d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[168];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[24];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc82d0_1) == 220, "");

struct class_14621ad00;
struct s_145cc82d0_1;


#ifdef __cplusplus
}
#endif
