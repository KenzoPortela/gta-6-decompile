#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418853f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint64_t f0x3c_64;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418853f0_0) == 92, "");

struct s_1418853f0_0;

struct s_1418853f0_0 *sub_1418853f0(struct s_1418853f0_0 *a1);

#ifdef __cplusplus
}
#endif
