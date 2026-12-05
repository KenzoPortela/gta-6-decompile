#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8cfc0_0 s_1400f1680_0

struct s_141d8cfc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[552];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8cfc0_32) == 568, "");
struct s_141d8cfc0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[540];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8cfc0_33) == 568, "");

struct s_1400f1680_0;

void *sub_141d8cfc0(struct s_141d8cfc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
