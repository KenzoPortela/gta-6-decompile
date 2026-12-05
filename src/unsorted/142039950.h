#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142039950_0 s_140014c20_0
#define s_142039950_2 s_140008a30_3

struct s_142039950_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[60];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[16];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[59];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142039950_3) == 176, "");

struct s_140014c20_0;
struct s_140008a30_3;
struct s_142039950_3;

void sub_142039950(struct s_142039950_0 *a1, void *a2, struct s_142039950_2 *a3, struct s_142039950_3 *a4);

#ifdef __cplusplus
}
#endif
