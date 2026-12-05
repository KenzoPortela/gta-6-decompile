#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145963f40_0 s_14016dd30_0
#define s_145963f40_1 s_1400095e0_32

struct s_145963db0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145963db0_0) == 128, "");
struct s_145963db0_1 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145963db0_1) == 128, "");

struct s_145963db0_0;
struct s_145963db0_1;
struct s_14016dd30_0;
struct s_1400095e0_32;

struct s_145963db0_0 *sub_145963db0(struct s_145963db0_0 *a1, struct s_145963db0_1 *a2);
struct s_145963f40_0 *sub_145963f40(struct s_145963f40_0 *a1, struct s_145963f40_1 *a2);

#ifdef __cplusplus
}
#endif
