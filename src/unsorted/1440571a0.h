#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440571b0_33 s_140057970_32

struct s_1440571b0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440571b0_32) == 306, "");

uint64_t sub_1440571a0(uint32_t a1);
uint64_t sub_1440571b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
