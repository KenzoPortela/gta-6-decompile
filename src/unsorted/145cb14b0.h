#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cb14b0_32 s_140318010_0

struct s_145cb14b0_33 {
    uint8_t _pad_0x0[1574];
    uint16_t f0x626_16;
    uint8_t _pad_0x628[18];
    uint8_t f0x63a_8;
    uint8_t f0x63b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb14b0_33) == 1596, "");

void sub_145cb14b0(uint16_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
