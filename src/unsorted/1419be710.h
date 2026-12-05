#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419be710_32 s_140493f90_32

struct s_1419be7b0_0 {
    uint8_t _pad_0x0[220];
    uint16_t f0xdc_16;
    uint8_t _pad_0xde[2];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419be7b0_0) == 236, "");

struct s_1419be7b0_0;

void sub_1419be710(uint32_t a1, uint128_t a2, uint128_t a3);
void sub_1419be7b0(struct s_1419be7b0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
