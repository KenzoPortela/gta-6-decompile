#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c404a0_0 s_1400016d0_33
#define s_145c40240_32 s_141778690_32
#define s_145c40240_34 s_140461c60_34
#define s_145c40240_35 s_140102430_32
#define s_145c404a0_32 s_140014250_35
#define s_145c404a0_33 s_142ff4330_33
#define s_145c404a0_34 s_1402340c0_33
#define s_141160a80_0 s_1400016d0_33
#define s_141778750_2 s_14121fe60_34
#define s_141778760_2 s_140189130_33

struct s_145c40240_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c40240_33) == 76, "");

struct s_1400016d0_33;
struct s_14121fe60_34;
struct s_140189130_33;
struct s_1400016d0_33;

uint64_t sub_145c40240(struct s_141160a80_0 *a1, struct s_141778760_2 *a2, struct s_141778750_2 *a3, uint16_t a4, uint64_t a5, uint32_t a6);
int8_t sub_145c404a0(struct s_145c404a0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
