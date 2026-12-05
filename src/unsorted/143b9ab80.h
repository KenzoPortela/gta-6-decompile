#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9ab80_1 s_140093430_1
#define s_143b9ab80_32 s_143b9ab80_16

struct s_143b9ab80_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ab80_2) == 16, "");
struct s_143b9ab80_16 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[24];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ab80_16) == 40, "");

struct class_146534a70;
struct s_140093430_1;
struct s_143b9ab80_16;
struct s_143b9ab80_2;


#ifdef __cplusplus
}
#endif
