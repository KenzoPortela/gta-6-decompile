#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a438a0_32 s_1400cf4b0_33

struct s_141a43870_32 {
    uint8_t _pad_0x0[4400];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a43870_32) == 4408, "");
struct s_141a438a0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[48];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint16_t f0x104_16;
    uint16_t f0x106_16;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[52];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a438a0_0) == 328, "");

struct s_141a438a0_0;

void sub_141a43870(uint32_t a1);
void sub_141a438a0(struct s_141a438a0_0 *a1);

#ifdef __cplusplus
}
#endif
