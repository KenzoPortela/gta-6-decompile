#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14286ced0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[68];
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[2];
    uint8_t f0x9b_8;
    uint8_t _pad_0x9c[32];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ced0_0) == 196, "");

struct s_14286ced0_0;

void sub_14286ced0(struct s_14286ced0_0 *a1, uint32_t a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
