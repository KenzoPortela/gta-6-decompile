#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dbd280_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[112];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[35];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[16];
    uint64_t f0xc4_64;
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[83];
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[51];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[176];
    uint64_t f0x214_64;
    uint64_t f0x21c_64;
    uint64_t f0x224_64;
    uint32_t f0x22c_32;
    uint16_t f0x230_16;
    uint8_t _pad_0x232[34];
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbd280_0) == 608, "");

struct s_141dbd280_0;

extern const v256_t g_1461801a0;
extern const v256_t g_1461801c0;
extern const v256_t g_1461801e0;
extern const v256_t g_146180220;
extern const v256_t g_146180260;
extern const v256_t g_146180280;
extern const v256_t g_1461802c0;
extern const v256_t g_1461802e0;
extern const v256_t g_146180300;
extern const v256_t g_146180320;
extern const v256_t g_146180340;
extern const v256_t g_146180360;
extern const v256_t g_1461803c0;

struct s_141dbd280_0 *sub_141dbd280(struct s_141dbd280_0 *a1);

#ifdef __cplusplus
}
#endif
