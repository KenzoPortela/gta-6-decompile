#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422dd400_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[2814];
    uint8_t f0xb2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422dd400_0) == 2859, "");

struct s_1422dd400_0;

int32_t sub_1422dd400(struct s_1422dd400_0 *a1, uint32_t a2);
uint64_t sub_1422dd4b0(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
