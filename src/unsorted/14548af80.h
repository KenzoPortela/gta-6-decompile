#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14548af80_33 s_1400016d0_33
#define s_14548af80_36 s_140337170_32
#define s_14548af80_32 s_140001550_32
#define s_14548af80_34 s_140038110_0
#define s_14548af80_35 s_140054df0_33
#define s_14548af80_37 s_140574d80_33
#define s_14548af80_39 s_140433960_32
#define s_14548af80_40 s_143ba6cb0_41

struct s_14548af80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548af80_0) == 16, "");
struct s_14548af80_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14548af80_38) == 68, "");

struct s_14548af80_0;

uint64_t sub_14548af80(struct s_14548af80_0 *a1);

#ifdef __cplusplus
}
#endif
