#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8ed30_33 s_144d8ebd0_33
#define s_144d8ed30_34 s_140539a60_32

struct s_144d8ed30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[96];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[92];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[100];
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[32];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[16];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8ed30_0) == 576, "");
struct s_144d8ed30_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[31];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8ed30_32) == 88, "");

struct s_144d8ed30_0;

int32_t sub_144d8ed30(struct s_144d8ed30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
