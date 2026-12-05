#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202bb40_0 s_140925190_0

struct s_14202bb40_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202bb40_1) == 56, "");

struct s_140925190_0;
struct s_14202bb40_1;

int8_t sub_14202bb40(struct s_14202bb40_0 *a1, struct s_14202bb40_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
