#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487d850_36 s_14036b000_0
#define s_14487d850_33 s_140001440_34
#define s_14487d850_35 s_140003730_35

struct s_14487d850_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d850_0) == 16, "");
struct s_14487d850_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[192];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d850_32) == 324, "");
struct s_14487d850_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d850_34) == 40, "");

struct s_14487d850_0;

uint64_t sub_14487d850(struct s_14487d850_0 *a1);

#ifdef __cplusplus
}
#endif
