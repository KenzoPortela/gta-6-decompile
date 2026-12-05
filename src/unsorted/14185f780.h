#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185f780_2 s_1403e32e0_2
#define s_14185f780_1 s_1403e3370_1
#define s_14185f780_34 s_140001440_34
#define s_14185f780_35 s_140001440_32
#define s_14185f780_36 s_140002320_36
#define s_14185fa40_32 s_140001440_34
#define s_1403e3370_1 s_140001440_32

struct s_14185f780_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[3615];
    uint8_t f0xe47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f780_32) == 3656, "");
struct s_14185f780_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f780_33) == 1624, "");

struct class_146209ce0;
struct s_140001440_32;
struct s_1403e32e0_2;

int8_t sub_14185f9f0(uint8_t a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
