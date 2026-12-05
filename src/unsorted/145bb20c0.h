#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb20c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[66];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[64];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[360];
    uint64_t f0x214_64;
    uint8_t f0x21c_8;
    uint8_t _pad_0x21d[19];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[44];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb20c0_0) == 624, "");

struct s_145bb20c0_0;

extern const v256_t g_146171dc0;
extern const v256_t g_146171de0;
extern const v256_t g_146171e00;
extern const v256_t g_146171e20;

struct s_145bb20c0_0 *sub_145bb20c0(struct s_145bb20c0_0 *a1);

#ifdef __cplusplus
}
#endif
