#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143760300_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143760300_1) == 108, "");

struct s_143760300_1;

void sub_143760300(uint64_t a1, struct s_143760300_1 *a2);

#ifdef __cplusplus
}
#endif
