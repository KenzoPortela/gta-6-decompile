#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e53bf0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[6];
    uint64_t f0x180_64;
    uint16_t f0x188_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e53bf0_0) == 394, "");

struct s_143e53bf0_0;

void sub_143e53bf0(struct s_143e53bf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
