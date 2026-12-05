#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422dd9a0_32 s_140669e30_32

struct s_1422dd9a0_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[237];
    uint8_t f0x221_8;
    uint8_t f0x222_8;
    uint8_t f0x223_8;
    uint8_t f0x224_8;
    uint8_t f0x225_8;
    uint8_t f0x226_8;
    uint8_t f0x227_8;
    uint8_t f0x228_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422dd9a0_0) == 553, "");

struct s_1422dd9a0_0;

void sub_1422dd9a0(struct s_1422dd9a0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
