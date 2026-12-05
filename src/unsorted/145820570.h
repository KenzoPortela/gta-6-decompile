#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145820570_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[2];
    uint16_t f0xe2_16;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[2];
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145820570_0) == 244, "");

struct s_145820570_0;

void sub_145820570(struct s_145820570_0 *a1);

#ifdef __cplusplus
}
#endif
