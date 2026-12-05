#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b4d630_0 s_140066da0_32

struct s_142b4d630_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b4d630_32) == 330, "");
struct s_142b4d630_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[47];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[44];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b4d630_33) == 160, "");

struct s_140066da0_32;

int8_t sub_142b4d630(struct s_142b4d630_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
