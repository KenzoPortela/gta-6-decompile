#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2a5c0_0 s_140007b80_0
#define s_143c2a5c0_32 s_140001440_32
#define s_143c2a5c0_34 s_140001440_34
#define s_143c2a5c0_35 s_140001440_34
#define s_143c2a5c0_36 s_140001440_34

struct s_143c2a5c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2a5c0_1) == 72, "");
struct s_143c2a5c0_33 {
    uint8_t _pad_0x0[2992];
    uint64_t f0xbb0_64;
    uint8_t _pad_0xbb8[24];
    uint32_t f0xbd0_32;
    uint8_t _pad_0xbd4[20];
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[4];
    uint32_t f0xbf0_32;
    uint8_t _pad_0xbf4[12];
    uint64_t f0xc00_64;
    uint8_t _pad_0xc08[4];
    uint64_t f0xc0c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2a5c0_33) == 3092, "");

struct s_140007b80_0;
struct s_143c2a5c0_1;

extern const uint8_t g_14675a10c[];

uint64_t sub_143c2a5c0(struct s_143c2a5c0_0 *a1, struct s_143c2a5c0_1 *a2);

#ifdef __cplusplus
}
#endif
