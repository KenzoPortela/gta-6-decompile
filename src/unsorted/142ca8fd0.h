#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ca8fd0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[7960];
    uint32_t f0x1fd0_32;
    uint8_t _pad_0x1fd4[140];
    uint32_t f0x2060_32;
    uint8_t _pad_0x2064[140];
    uint32_t f0x20f0_32;
    uint8_t _pad_0x20f4[140];
    uint32_t f0x2180_32;
    uint8_t _pad_0x2184[140];
    uint32_t f0x2210_32;
    uint8_t _pad_0x2214[140];
    uint32_t f0x22a0_32;
    uint8_t _pad_0x22a4[140];
    uint32_t f0x2330_32;
    uint8_t _pad_0x2334[140];
    uint32_t f0x23c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca8fd0_0) == 9156, "");

struct s_142ca8fd0_0;

int8_t sub_142ca8fd0(struct s_142ca8fd0_0 *a1);

#ifdef __cplusplus
}
#endif
