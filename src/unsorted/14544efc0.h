#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14544efc0_0 {
    uint8_t _pad_0x0[1214];
    uint8_t f0x4be_8;
    uint8_t f0x4bf_8;
    uint8_t _pad_0x4c0[272];
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[28];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[4];
    uint64_t f0x5fc_64;
    uint16_t f0x604_16;
    uint8_t f0x606_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544efc0_0) == 1543, "");

struct s_14544efc0_0;

struct s_14544efc0_0 *sub_14544efc0(struct s_14544efc0_0 *a1);

#ifdef __cplusplus
}
#endif
