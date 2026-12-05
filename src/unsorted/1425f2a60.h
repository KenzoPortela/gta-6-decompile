#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425f2a60_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[724];
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[12];
    union { uint32_t f0x32c_32; float f0x32c_f32; };
    uint8_t _pad_0x330[12];
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[16];
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[12];
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    uint8_t _pad_0x380[12];
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[4];
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f2a60_0) == 948, "");
struct s_1425f2a60_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[64];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f2a60_1) == 148, "");

struct s_1425f2a60_0;
struct s_1425f2a60_1;

float sub_1425f2a60(struct s_1425f2a60_0 *a1, struct s_1425f2a60_1 *a2);

#ifdef __cplusplus
}
#endif
