#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420d6350_0 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
    uint16_t f0xb6_16;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint16_t f0xbc_16;
    uint16_t f0xbe_16;
    uint16_t f0xc0_16;
    uint16_t f0xc2_16;
    uint16_t f0xc4_16;
    uint16_t f0xc6_16;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420d6350_0) == 212, "");

struct s_1420d6350_0;

void sub_1420d6350(struct s_1420d6350_0 *a1);

#ifdef __cplusplus
}
#endif
