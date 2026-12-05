#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c4ccd0_0 s_140a584c0_0
#define s_145c4ccd0_1 s_140a4a700_0
#define s_145c4ccd0_33 s_145c4ccd0_32

struct s_145c4ccd0_32 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[112];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[28];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[28];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c4ccd0_32) == 356, "");

struct s_140a584c0_0;
struct s_140a4a700_0;

uint64_t sub_145c4ccd0(struct s_145c4ccd0_0 *a1, struct s_145c4ccd0_1 *a2, float a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
