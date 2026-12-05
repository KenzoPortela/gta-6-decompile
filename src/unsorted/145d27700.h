#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d27700_0 s_1412665e0_0
#define s_145d27700_32 s_140001550_32
#define s_145d27700_33 s_140003a10_33
#define s_145d27700_34 s_140003fc0_33
#define s_145d27700_36 s_140003730_35
#define s_145750f80_2 s_1400016d0_33

struct s_145d27700_35 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[138];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[140];
    uint8_t f0x214_8;
    uint8_t _pad_0x215[143];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[485];
    uint8_t f0x48d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d27700_35) == 1166, "");
#define s_145d27700_2 class_1463b7340

struct s_1400016d0_33;
struct s_1412665e0_0;
#define s_145d27700_2 class_1463b7340
struct class_1463b7340;

void sub_145d27700(struct s_145d27700_0 *a1, struct s_145750f80_2 *a2, struct s_145d27700_2 *a3);

#ifdef __cplusplus
}
#endif
