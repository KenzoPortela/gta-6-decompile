#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cfaf0_32 s_140001440_34
#define s_1454cfaf0_33 s_1401808c0_33
#define s_1454cfaf0_34 s_140589990_39
#define s_1454cfaf0_35 s_140006c10_32
#define s_1454cfaf0_36 s_140007210_32

struct s_1454cfaf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[14];
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cfaf0_0) == 114, "");

struct s_1454cfaf0_0;

uint64_t sub_1454cfaf0(struct s_1454cfaf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
