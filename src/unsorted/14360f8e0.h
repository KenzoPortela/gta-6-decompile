#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14360f8e0_0 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360f8e0_0) == 208, "");

struct s_14360f8e0_0;

int32_t sub_14360f8e0(struct s_14360f8e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
