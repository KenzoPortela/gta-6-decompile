#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14472ea20_34 s_140f4a270_32
#define s_14472ea20_35 s_140001440_34
#define s_14472ea20_36 s_1400bf940_16
#define s_14472ea20_37 s_1400027a0_34

struct s_14472ea20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[11062];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14472ea20_33) == 11100, "");
#define s_14472ea20_32 class_1462e6510
#define s_14472ea20_0 class_146670a50

struct class_146670a50;

int32_t sub_14472ea20(struct class_146670a50 *a1);

#ifdef __cplusplus
}
#endif
