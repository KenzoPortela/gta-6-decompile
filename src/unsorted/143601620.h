#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143601620_0 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143601620_0) == 424, "");

struct s_143601620_0;

uint32_t sub_143601620(struct s_143601620_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
