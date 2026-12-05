#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14404f7f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[356];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[2];
    uint16_t f0x17a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404f7f0_1) == 380, "");

struct s_14404f7f0_1;

void sub_14404f7f0(uint64_t a1, struct s_14404f7f0_1 *a2);

#ifdef __cplusplus
}
#endif
