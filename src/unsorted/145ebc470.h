#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebc470_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint16_t f0xcc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebc470_0) == 206, "");

struct s_145ebc470_0;

uint128_t sub_145ebc470(struct s_145ebc470_0 *a1);

#ifdef __cplusplus
}
#endif
