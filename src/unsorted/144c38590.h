#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c38590_33 s_1400016d0_33
#define s_144c38b90_1 s_1400016d0_33
#define s_144c38c50_36 s_1401807d0_0
#define s_144c38590_34 s_140120140_32
#define s_144c387b0_1 s_140b37f20_1
#define s_144c387b0_33 s_140001440_32
#define s_144c38b90_32 s_144c387b0_34
#define s_144c39110_32 s_144c387b0_34
#define s_144c387b0_35 s_1400019e0_34
#define s_144c38a60_0 s_140005030_32
#define s_144c38a60_32 s_140001440_34
#define s_144c38a60_33 s_140001550_32
#define s_144c38c50_34 s_140004850_16
#define s_144c38c50_37 s_140001440_32
#define s_144c38c50_38 s_140001550_32
#define s_144c38c50_39 s_140001550_33
#define s_144c38c50_40 s_140001550_33
#define s_144c39110_35 s_140004850_16
#define s_1450fe0a0_0 s_14023cbc0_0

struct s_144c387b0_32 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[1103];
    uint8_t f0x563_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c387b0_32) == 1380, "");
struct s_144c387b0_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c387b0_34) == 81, "");
struct s_144c38c50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c38c50_33) == 40, "");
struct s_144c38c50_35 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[9];
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t _pad_0x53[1];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c38c50_35) == 92, "");
struct s_144c39110_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c39110_34) == 40, "");
#define s_144c38b90_33 class_1463e5de0
#define s_144c38590_32 class_1466857a0
#define s_144c38c50_32 class_1466857a0
#define s_144c39110_33 class_1466857a0
#define s_144c38c50_0 class_146707380
#define s_144c38af0_0 class_146717bd0
#define s_144c38b90_0 class_146717bd0
#define s_144c39110_0 class_146717bd0

struct class_146717bd0;
struct s_140b37f20_1;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_14023cbc0_0;

void sub_144c38a60(struct s_144c38a60_0 *a1);

#ifdef __cplusplus
}
#endif
