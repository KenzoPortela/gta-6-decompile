#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c57940_16 s_140003340_34
#define s_145c57940_32 s_140064f50_2
#define s_145c57940_33 s_14001b020_1
#define s_145c57940_34 s_140003340_34
#define s_145c57940_35 s_14002dec0_36
#define s_145c57940_38 s_1406e80b0_32
#define s_145c57940_39 s_14001b020_1
#define s_145c57940_40 s_140003340_34

struct s_145c57940_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[64];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c57940_36) == 172, "");
struct s_145c57940_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[204];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c57940_37) == 388, "");

extern uint16_t g_148fc0182;
extern uint16_t g_148fc0184;
extern uint16_t g_148fc0186;
extern uint16_t g_148fc0188;
extern uint16_t g_148fc018a;
extern uint16_t g_148fc018c;
extern uint16_t g_148fc018e;
extern uint16_t g_148fc0192;
extern uint16_t g_148fc0194;
extern uint16_t g_148fc0196;
extern uint16_t g_148fc0198;
extern uint16_t g_148fc019a;
extern uint16_t g_148fc019c;
extern uint16_t g_148fc019e;
extern uint16_t g_148fc01a0;
extern uint16_t g_148fc01a2;
extern uint16_t g_148fc01a4;
extern uint16_t g_148fc01a6;
extern uint16_t g_148fc01a8;
extern uint16_t g_148fc01aa;
extern uint16_t g_148fc01ac;
extern uint16_t g_148fc01ae;

void sub_145c57940(void);

#ifdef __cplusplus
}
#endif
