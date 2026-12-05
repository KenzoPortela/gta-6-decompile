#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14440cb00_32 s_140001440_32

struct s_14440cb00_33 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14440cb00_33) == 288, "");
struct s_14440cb00_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14440cb00_34) == 96, "");

struct class_14660fd70;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
