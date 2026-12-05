#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f6ba0_32 s_140001550_32
#define s_1418f6ba0_33 s_140003a10_33
#define s_1418f6ba0_34 s_140003fc0_33
#define s_1418f6ba0_35 s_140003a10_33
#define s_1418f6ba0_36 s_140003a10_33
#define s_1418f6ba0_37 s_140003a10_33
#define s_1418f6ba0_38 s_140003a10_33
#define s_1418f6ba0_39 s_140003a10_33

struct s_1418f6ba0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[32];
    uint64_t f0xd4_64;
    uint8_t _pad_0xdc[12];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[41];
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6ba0_0) == 278, "");

struct s_1418f6ba0_0;

void sub_1418f6b90(uint64_t a1, struct s_1418f6ba0_0 *a2);
struct s_1418f6ba0_0 *sub_1418f6ba0(struct s_1418f6ba0_0 *a1);

#ifdef __cplusplus
}
#endif
