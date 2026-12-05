#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f9a40_1 s_14001b020_1

struct s_1454f9a40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[49];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f9a40_0) == 234, "");

struct s_1454f9a40_0;
struct s_14001b020_1;

void sub_1454f9a40(struct s_1454f9a40_0 *a1, struct s_1454f9a40_1 *a2);

#ifdef __cplusplus
}
#endif
