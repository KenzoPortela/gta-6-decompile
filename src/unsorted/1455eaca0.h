#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455eaca0_32 s_140001550_33

struct s_1455eaca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eaca0_0) == 140, "");

struct s_1455eaca0_0;

struct s_1455eaca0_0 *sub_1455eaca0(struct s_1455eaca0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
