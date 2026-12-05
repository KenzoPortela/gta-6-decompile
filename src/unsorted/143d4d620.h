#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4d620_43 s_140007c20_0
#define s_143d4d620_36 s_14002cd70_0
#define s_143d4d620_42 s_14002cd70_0
#define s_143d4d620_0 s_143af89c0_32
#define s_143d4d620_32 s_140001550_32
#define s_143d4d620_33 s_140003a10_33
#define s_143d4d620_35 s_140003a10_33
#define s_143d4d620_37 s_140003a10_33
#define s_143d4d620_40 s_14005b0b0_32
#define s_143d4d620_41 s_140aa7f60_35
#define s_143d4d620_44 s_140003a10_33

struct s_143d4d620_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4994];
    uint8_t f0x138b_8;
    uint8_t _pad_0x138c[20];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint8_t _pad_0x13a4[148];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4d620_34) == 5185, "");
struct s_143d4d620_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4d620_39) == 168, "");
#define s_143d4d620_38 class_146208640

struct s_143af89c0_32;

int32_t sub_143d4d620(struct s_143d4d620_0 *a1);

#ifdef __cplusplus
}
#endif
