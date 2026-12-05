#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adea90_0 s_141adea40_32
#define s_141adea90_32 s_140001440_34
#define s_141adeb10_0 s_1409f5800_32
#define s_141adeb10_35 s_140001440_32
#define s_141adeb10_38 s_14014ede0_38

struct s_141adea40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[294];
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adea40_32) == 311, "");
struct s_141adeb10_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adeb10_33) == 129, "");
struct s_141adeb10_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[174];
    uint16_t f0xe6_16;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adeb10_34) == 236, "");
struct s_141adeb10_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adeb10_36) == 129, "");
struct s_141adeb10_37 {
    uint8_t _pad_0x0[230];
    uint16_t f0xe6_16;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adeb10_37) == 236, "");
#define s_141adeb10_32 class_1462e6510

struct s_140fed470_0;
struct s_141adea40_32;
struct s_1409f5800_32;

void sub_141adea40(struct s_140fed470_0 *a1);
void sub_141adea90(struct s_141adea90_0 *a1);
int32_t sub_141adeb10(struct s_141adeb10_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
