#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423688e0_0 s_1400016d0_33
#define s_142368960_32 s_140050480_35
#define s_142368960_33 s_140113ab0_33

struct s_142368960_34 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[232];
    uint32_t f0x2c44_32;
    uint8_t _pad_0x2c48[32888];
    union { uint32_t f0xacc0_32; float f0xacc0_f32; };
    uint8_t _pad_0xacc4[1450];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142368960_34) == 45679, "");

struct s_1400016d0_33;

int32_t sub_1423688e0(struct s_1423688e0_0 *a1);
int8_t sub_142368960(uint32_t a1, struct s_1423688e0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
