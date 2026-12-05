#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458109b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1192];
    uint32_t f0x4f8_32;
    uint8_t _pad_0x4fc[20];
    uint64_t f0x510_64;
    uint8_t _pad_0x518[16];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[176];
    uint64_t f0x5e0_64;
    uint8_t _pad_0x5e8[16];
    uint64_t f0x5f8_64;
    uint8_t _pad_0x600[2080];
    uint8_t f0xe20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458109b0_0) == 3617, "");

struct class_1465f48b0;
struct class_1465f4c00;
struct s_1458109b0_0;

extern const uint8_t g_1465f4c00[];

struct s_1458109b0_0 *sub_1458109b0(struct s_1458109b0_0 *a1);

#ifdef __cplusplus
}
#endif
