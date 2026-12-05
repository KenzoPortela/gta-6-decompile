#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cfb240_33 s_1400095e0_35
#define s_141cfb240_34 s_14000c2f0_34
#define s_141cfb240_35 s_14005bce0_47

struct s_141cfb240_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfb240_32) == 296, "");

extern uint8_t g_14abcd93c[];
extern uint64_t g_14abcd940;
extern uint64_t g_14abcd948;
extern uint8_t g_14abcd970;
extern uint32_t g_14abcd978;

void sub_141cfb240(void);

#ifdef __cplusplus
}
#endif
