#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143396670_33 s_1400016d0_33
#define s_143396670_34 s_140001550_33
#define s_143396670_35 s_1400019e0_34
#define s_143396a60_32 s_140001440_32
#define s_143396aa0_32 s_140001440_32
#define s_143396ae0_32 s_140001440_32
#define s_143396b20_32 s_140001440_32

struct s_143396670_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396670_0) == 130, "");
struct s_143396670_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396670_32) == 228, "");
struct s_143396b60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[84];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396b60_0) == 153, "");

struct s_143396670_0;
struct s_143396b60_0;

void sub_143396670(struct s_143396670_0 *a1);
uint64_t sub_143396a60(void *a1);
uint64_t sub_143396aa0(void *a1);
uint64_t sub_143396ae0(void *a1);
uint64_t sub_143396b20(void *a1);
void sub_143396b60(struct s_143396b60_0 *a1);

#ifdef __cplusplus
}
#endif
