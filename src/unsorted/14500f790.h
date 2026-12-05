#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14500f790_0 s_14013fff0_0
#define s_14500f790_32 s_1421c39c0_33
#define s_14500fdb0_0 s_140005030_32
#define s_14500fdb0_2 s_14007c4d0_32

struct s_14500f790_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500f790_33) == 24, "");

struct s_14013fff0_0;
struct s_140005030_32;
struct s_14007c4d0_32;

uint64_t sub_14500f790(struct s_14500f790_0 *a1);
float sub_14500fdb0(struct s_14500fdb0_0 *a1, int32_t a2, struct s_14500fdb0_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
