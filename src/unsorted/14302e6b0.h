#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14302e6b0_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302e6b0_1) == 148, "");

struct s_14302e6b0_1;

void sub_14302e6b0(uint64_t a1, struct s_14302e6b0_1 *a2);

#ifdef __cplusplus
}
#endif
