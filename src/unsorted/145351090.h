#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145351090_32 s_140004ce0_1
#define s_145351090_33 s_1403d55b0_32

struct s_145351090_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145351090_0) == 96, "");
struct s_145351090_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145351090_1) == 80, "");

struct s_145351090_0;
struct s_145351090_1;

struct s_145351090_0 *sub_145351090(struct s_145351090_0 *a1, struct s_145351090_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
