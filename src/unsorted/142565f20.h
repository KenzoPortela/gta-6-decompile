#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142565f20_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[3];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[7];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142565f20_0) == 22, "");

struct s_142565f20_0;

int8_t sub_142565f20(struct s_142565f20_0 *a1);

#ifdef __cplusplus
}
#endif
