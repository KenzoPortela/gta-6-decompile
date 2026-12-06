#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d457e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1184];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[60];
    uint8_t f0x4e8_8;
    uint8_t _pad_0x4e9[1];
    uint8_t f0x4ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d457e0_0) == 1259, "");

struct s_143d457e0_0;

uint64_t sub_143d457e0(struct s_143d457e0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
