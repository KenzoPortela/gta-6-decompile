#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ea9b0_0 s_1404cd4d0_32
#define s_1414ea9b0_32 s_140006c10_32
#define s_1414ea9b0_34 s_1400c87d0_33

struct s_1414ea9b0_33 {
    uint8_t _pad_0x0[9];
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint8_t _pad_0x11[1];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ea9b0_33) == 19, "");

struct s_1404cd4d0_32;

uint64_t sub_1414ea9b0(struct s_1414ea9b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
