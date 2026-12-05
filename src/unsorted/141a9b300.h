#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9b4a0_0 s_141a9b300_0
#define s_141a9b300_32 s_1400bf940_32
#define s_141a9b570_32 s_1407e6d50_0

struct s_141a9b300_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[196];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9b300_0) == 440, "");
struct s_141a9b300_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1564];
    uint32_t f0x638_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9b300_33) == 1596, "");

struct s_141a9b300_0;
struct s_141a9b300_0;

extern uint8_t g_149dc62d8[];
extern uint64_t g_149dc62f0;

int32_t sub_141a9b300(struct s_141a9b300_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
int32_t sub_141a9b4a0(struct s_141a9b4a0_0 *a1);
void sub_141a9b570(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
