#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9b070_0 s_140983c90_3

struct s_141a9b070_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[148];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[1];
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[34];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9b070_32) == 252, "");

struct s_140983c90_3;

int32_t sub_141a9b060(struct s_141a9b070_0 *a1);
int32_t sub_141a9b070(struct s_141a9b070_0 *a1);

#ifdef __cplusplus
}
#endif
