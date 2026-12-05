#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14494b9b0_38 s_14010ab40_32
#define s_14494b9b0_39 s_14010ab40_32
#define s_14494b9b0_33 s_14036ec40_0
#define s_14494b9b0_1 s_141e014a0_1
#define s_14494b9b0_32 s_141e014a0_32
#define s_14494b9b0_37 s_1400ca9a0_35
#define s_14494b9b0_40 s_14001bfc0_32
#define s_140b98260_0 s_14036ec40_0

struct s_14494b9b0_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14494b9b0_36) == 153, "");
#define s_14494b9b0_41 class_1465e25e0
#define s_14494b9b0_34 class_146696f80
#define s_14494b9b0_35 class_146696f80

struct class_1466a1ce0;
struct s_14036ec40_0;
struct s_141e014a0_1;

uint64_t sub_14494cc50(uint32_t a1, struct s_140b98260_0 *a2);

#ifdef __cplusplus
}
#endif
