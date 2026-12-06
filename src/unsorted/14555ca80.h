#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555ca80_34 s_140003340_34
#define s_14555ca80_36 s_140036d30_32
#define s_14555ca80_37 s_140036d30_32
#define s_14555ca80_38 s_140003340_34

struct s_14555ca80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[6];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[166];
    uint16_t f0xde_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555ca80_32) == 224, "");
struct s_14555ca80_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[124];
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[2];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555ca80_33) == 168, "");
struct s_14555ca80_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555ca80_35) == 40, "");

#define s_14003b530_0 class_146306520
struct class_146306520;

int32_t sub_14555ca80(struct s_14003b530_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
