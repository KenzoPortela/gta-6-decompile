#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144053c40_16 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144053c40_16) == 120, "");

struct s_144053c40_16;

struct s_144053c40_16 *sub_144053c40(void);

#ifdef __cplusplus
}
#endif
