#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555de10_0 s_1400552e0_1

struct s_14555de10_32 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[790];
    uint8_t f0x3aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555de10_32) == 939, "");

struct s_1400552e0_1;

int32_t sub_14555de10(struct s_14555de10_0 *a1);

#ifdef __cplusplus
}
#endif
