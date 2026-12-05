#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f85f0_0 s_1404750c0_0

struct s_1416f8600_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[40];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8600_0) == 308, "");
#define s_1416f8420_32 class_146628a10

struct class_1466aadb0;
struct s_1404750c0_0;
struct s_1416f8600_0;

extern const uint8_t g_1466c6ff0[];

void sub_1416f85f0(struct s_1416f85f0_0 *a1);
void sub_1416f8600(struct s_1416f8600_0 *a1);

#ifdef __cplusplus
}
#endif
