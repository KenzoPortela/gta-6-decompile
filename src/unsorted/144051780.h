#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144051780_16 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144051780_16) == 140, "");

struct s_144051780_16;

struct s_144051780_16 *sub_144051780(void);

#ifdef __cplusplus
}
#endif
