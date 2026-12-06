#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f7ce0_33 s_1400b2010_0
#define s_1420f7ce0_32 s_14018e5b0_0
#define s_1420f7ce0_34 s_140324a60_35
#define s_1420f7ce0_35 s_140947c80_34
#define s_1420f7ce0_36 s_1401a7370_32

struct s_1420f7ce0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[644];
    uint32_t f0x294_32;
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[1932];
    uint32_t f0xa2c_32;
    uint8_t _pad_0xa30[60];
    uint32_t f0xa6c_32;
    uint8_t _pad_0xa70[4];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[12];
    uint32_t f0xa84_32;
    uint8_t _pad_0xa88[4];
    uint32_t f0xa8c_32;
    uint8_t _pad_0xa90[28];
    uint32_t f0xaac_32;
    uint8_t _pad_0xab0[12];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
    uint8_t _pad_0xac0[45];
    uint8_t f0xaed_8;
    uint8_t f0xaee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f7ce0_0) == 2799, "");

struct s_1420f7ce0_0;

uint64_t sub_1420f7ce0(struct s_1420f7ce0_0 *a1);

#ifdef __cplusplus
}
#endif
