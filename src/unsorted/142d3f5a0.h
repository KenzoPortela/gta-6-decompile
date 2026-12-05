#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3f650_32 s_140cb6c30_0
#define s_142d3f650_0 s_142d3f5a0_0
#define s_142d3f860_0 s_142d3f5a0_0
#define s_142d3f5a0_32 s_140001440_34
#define s_142d3f650_33 s_140001440_34
#define s_142d3f650_34 s_140001440_34

struct s_142d3f5a0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3f5a0_0) == 102, "");

struct s_142d3f5a0_0;
struct s_142d3f5a0_0;
struct s_142d3f5a0_0;

void sub_142d3f5a0(struct s_142d3f5a0_0 *a1);
int32_t sub_142d3f650(struct s_142d3f650_0 *a1);
void sub_142d3f860(struct s_142d3f860_0 *a1);

#ifdef __cplusplus
}
#endif
