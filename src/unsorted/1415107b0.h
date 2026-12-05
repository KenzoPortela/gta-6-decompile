#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415107b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107b0_0) == 50, "");

struct s_1415107b0_0;

int8_t sub_1415107b0(struct s_1415107b0_0 *a1);
int8_t sub_1415107d0(uint16_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
