#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a51f60_0 {
    uint8_t _pad_0x0[4348];
    uint32_t f0x10fc_32;
    union { uint32_t f0x1100_32; float f0x1100_f32; };
    uint32_t f0x1104_32;
    union { uint32_t f0x1108_32; float f0x1108_f32; };
    uint8_t _pad_0x110c[4];
    uint8_t f0x1110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a51f60_0) == 4369, "");
struct s_141a520a0_0 {
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a520a0_0) == 864, "");

struct s_141a51f60_0;
struct s_141a520a0_0;

void sub_141a51f60(struct s_141a51f60_0 *a1);
void sub_141a51fe0(uint32_t a1);
void sub_141a52020(uint32_t a1, uint128_t a2, uint128_t a3, void *a4);
void sub_141a520a0(struct s_141a520a0_0 *a1, uint32_t a2, float a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
