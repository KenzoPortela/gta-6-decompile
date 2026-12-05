#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454eeef0_32 s_1400bf940_32
#define s_1454eeef0_33 s_140001440_34
#define s_1454eeef0_34 s_140080cb0_32
#define s_1454eeef0_36 s_140006c10_32

struct s_1454eeef0_35 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[288];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454eeef0_35) == 534, "");
#define s_1454eeef0_0 class_146399310

#define s_1454eeef0_0 class_146399310
struct class_146399310;

void *sub_1454eeef0(struct s_1454eeef0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
