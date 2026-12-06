#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14281ec90_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[56];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[8];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281ec90_16) == 228, "");

struct s_14281ec90_16;

struct s_14281ec90_16 *sub_14281ec90(void);

#ifdef __cplusplus
}
#endif
