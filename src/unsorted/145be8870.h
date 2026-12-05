#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145be8870_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[51];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[17];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[2];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be8870_0) == 148, "");

struct s_145be8870_0;

extern const v256_t g_146173c60;

struct s_145be8870_0 *sub_145be8870(struct s_145be8870_0 *a1);

#ifdef __cplusplus
}
#endif
