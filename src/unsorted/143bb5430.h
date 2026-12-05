#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5430_32 s_1400019e0_34

struct s_143bb5430_0 {
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5430_0) == 24, "");

struct s_143bb5430_0;

void sub_143bb5430(struct s_143bb5430_0 *a1, uint64_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
