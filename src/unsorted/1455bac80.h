#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bac80_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[6];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bac80_0) == 488, "");

struct s_1455bac80_0;

int32_t sub_1455bac80(struct s_1455bac80_0 *a1, uint128_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
