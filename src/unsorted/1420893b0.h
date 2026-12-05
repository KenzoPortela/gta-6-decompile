#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420893b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[159];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[71];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420893b0_0) == 312, "");

struct s_1420893b0_0;

int32_t sub_1420893b0(struct s_1420893b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
