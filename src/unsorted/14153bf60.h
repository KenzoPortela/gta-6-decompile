#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14153bf60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1024];
    uint64_t f0x408_64;
    uint8_t _pad_0x410[1032];
    uint64_t f0x818_64;
    uint32_t f0x820_32;
    uint8_t _pad_0x824[28];
    uint32_t f0x840_32;
    uint8_t f0x844_8;
    uint8_t f0x845_8;
    uint8_t f0x846_8;
    uint8_t _pad_0x847[5];
    uint8_t f0x84c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153bf60_0) == 2125, "");

struct s_14153bf60_0;

struct s_14153bf60_0 *sub_14153bf60(struct s_14153bf60_0 *a1);

#ifdef __cplusplus
}
#endif
