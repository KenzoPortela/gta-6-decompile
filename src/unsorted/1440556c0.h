#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144055700_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[5];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144055700_0) == 112, "");

struct s_144055700_0;

struct s_144055700_0 *sub_1440556c0(void);
void sub_1440556f0(uint64_t a1, struct s_144055700_0 *a2);
struct s_144055700_0 *sub_144055700(struct s_144055700_0 *a1);

#ifdef __cplusplus
}
#endif
