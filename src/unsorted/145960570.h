#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145960570_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[19];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint32_t f0x82_32;
    uint16_t f0x86_16;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145960570_0) == 145, "");

struct s_145960570_0;

extern const v256_t g_146169c20;

struct s_145960570_0 *sub_145960570(struct s_145960570_0 *a1);

#ifdef __cplusplus
}
#endif
