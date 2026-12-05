#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145557620_0 s_141adc890_0
#define s_145557620_33 s_140152900_33
#define s_145557620_34 s_1400277e0_0
#define s_145557620_35 s_140003fc0_0
#define s_145557620_36 s_1400262f0_0

struct s_145557620_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145557620_32) == 38, "");

struct s_141adc890_0;

void sub_145557620(struct s_145557620_0 *a1);

#ifdef __cplusplus
}
#endif
