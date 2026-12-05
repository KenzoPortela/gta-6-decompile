#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eff720_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[100];
    uint16_t f0x99_16;
    uint8_t f0x9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff720_0) == 156, "");

struct s_145eff720_0;

struct s_145eff720_0 *sub_145eff720(struct s_145eff720_0 *a1);

#ifdef __cplusplus
}
#endif
