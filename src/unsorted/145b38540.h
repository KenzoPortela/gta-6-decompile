#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b385a0_0 {
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[1];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b385a0_0) == 96, "");

struct s_145b385a0_0;

void sub_145b38540(uint32_t a1, void *a2);
int8_t sub_145b385a0(struct s_145b385a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
