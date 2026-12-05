#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e49bc0_32 s_140001440_32

struct s_145e49bc0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e49bc0_1) == 88, "");
struct s_145e49bc0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[284];
    uint32_t f0x130_32;
    union { uint32_t f0x134_32; float f0x134_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e49bc0_33) == 312, "");

struct class_146617f50;
struct s_145e49bc0_1;


#ifdef __cplusplus
}
#endif
