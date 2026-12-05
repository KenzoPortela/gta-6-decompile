#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b88200_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[3];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b88200_0) == 72, "");

struct s_145b88200_0;

struct s_145b88200_0 *sub_145b88200(struct s_145b88200_0 *a1);

#ifdef __cplusplus
}
#endif
