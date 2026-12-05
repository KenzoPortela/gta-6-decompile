#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453f6190_0 {
    uint8_t _pad_0x0[254];
    uint8_t f0xfe_8;
    uint8_t _pad_0xff[221];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[4];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[44];
    uint8_t f0x214_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f6190_0) == 533, "");

struct s_1453f6190_0;

int32_t sub_1453f6190(struct s_1453f6190_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
