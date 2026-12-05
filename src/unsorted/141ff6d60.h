#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff6d60_0 s_141a1f700_0
#define s_141ff6d60_34 s_1400189b0_35
#define s_141a1f700_0 s_140817c70_0

struct s_141ff6d60_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff6d60_32) == 96, "");
struct s_141ff6d60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff6d60_33) == 32, "");

struct s_140817c70_0;

void sub_141ff6d60(struct s_141ff6d60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
