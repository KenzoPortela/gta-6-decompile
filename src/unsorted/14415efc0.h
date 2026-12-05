#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14415efc0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415efc0_0) == 19, "");

struct s_14415efc0_0;

struct s_14415efc0_0 *sub_14415efc0(struct s_14415efc0_0 *a1);

#ifdef __cplusplus
}
#endif
