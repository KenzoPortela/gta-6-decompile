#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b44690_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b44690_0) == 125, "");

struct s_142b44690_0;

extern const v256_t g_146165d00;

struct s_142b44690_0 *sub_142b44650(void);
void sub_142b44680(uint64_t a1, struct s_142b44690_0 *a2);
struct s_142b44690_0 *sub_142b44690(struct s_142b44690_0 *a1);

#ifdef __cplusplus
}
#endif
