#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bc6450_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc6450_0) == 52, "");

struct s_141bc6450_0;

void sub_141bc6450(struct s_141bc6450_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
