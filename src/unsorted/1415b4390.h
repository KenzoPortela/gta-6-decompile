#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415b4390_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[1];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[1];
    uint16_t f0xd_16;
    uint8_t f0xf_8;
    uint8_t _pad_0x10[1];
    uint16_t f0x11_16;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4390_0) == 20, "");

struct s_1415b4390_0;

int8_t sub_1415b4390(struct s_1415b4390_0 *a1);

#ifdef __cplusplus
}
#endif
